/**********************************************************************************************************************
 *  MotorZeroCal.c 鈥� TLE5012 闆剁偣鏍囧畾锛堢數瑙掑害 0 瀵归綈锛夊苟鎸佷箙鍖栧埌 DFlash
 *  -------------------------------------------------------------------------------------------------------------------
 *  娴佺▼锛歁OTOR_MODE_CALIBRATION 瑙﹀彂锛圡otorCdd_AngleSource 閫変紶鎰熷櫒锛�
 *    TLE5012锛氳 Angle锛屽啓鑺墖 MOD_3.ANG_BASE
 *    TAS2143锛氳 DsadcRdc_AngleRaw8192锛屽啓杞欢鍋忕疆 Tas2143.offset8192
 *    鎴愬姛鍚� NvM/Fee 鍐� DFlash锛坢agic 0xA5A4=5012 / 0xA5B4=鏃嬪彉 + 鍋忕疆锛�
 *  涓婄數锛欶ee 绌洪棽鍚� NvM_ReadBlock 鎭㈠ ANG_BASE锛圡OTORZEROCAL_BOOT_NVM_READ=1锛�
 *  鐘舵��/闃舵/鏁呴殰鍘熷洜鍧囦负 volatile锛孶DE 鍙瀵燂紙瑙� MotorZeroCal.h锛夈��
 **********************************************************************************************************************/#include "MotorZeroCal.h"
#include "MotorMode.h"
#include "MotorFoc_CurrentLoop.h"
#include "MotorCdd_Adc.h"
#include "MotorCdd_Foc.h"
#include "DsadcRdc.h"
#include "Tle5012bd_Driver.h"
#include "TLE5012/tle5012b.h"
#include "Tle9180_Driver.h"
#include "NvM.h"
#include "NvM_Cfg.h"
#include "Fee.h"
#include "MemIf.h"
#include "Os.h"

/* 0 = skip power-on NvM_ReadBlock (use while debugging Fee/NvM write).
 * 1 = normal production: read DFlash after Fee IDLE. */
#ifndef MOTORZEROCAL_BOOT_NVM_READ
#define MOTORZEROCAL_BOOT_NVM_READ  (1U)
#endif

/* Fee_StateVar.FeeInitGCState: 5=COMPLETE, 6=FAIL (FAIL still reports MEMIF_IDLE). */
#define MOTORZEROCAL_FEE_INITGC_COMPLETE  (5U)
#define MOTORZEROCAL_FEE_INITGC_FAIL      (6U)
/* Fee InitGC 鍗′綇鏃讹紝瓒呰繃姝ゆ椂闀夸粛鍏佽鏍囧畾锛堟寜鏃犳湁鏁� DFlash 璁板綍澶勭悊锛夈�� */
#define MOTORZEROCAL_BOOT_READ_WAIT_MS    (3000UL)
/* Fee 鏈� IDLE/COMPLETE 鏃舵渶澶氱瓑杩欎箞涔呭氨鎶� FLASH锛屼笉鍐嶅悆 20 s 瀵归綈棰勭畻銆� */
#define MOTORZEROCAL_FEE_WAIT_MS          (3000UL)
#define MOTORZEROCAL_NV_WRITE_WAIT_MS     (5000UL)

typedef struct
{
  uint16 magic;
  uint16 angBase;
} MotorZeroCal_StorageType;

static MotorZeroCal_StorageType MotorZeroCal_Storage;
/* Timed-cal path: NvM write result drives SAVING to DONE/FAULT. */
static uint8 MotorZeroCal_TimedNvWriteActive = 0U;
/* 1 = Init wants one boot ReadBlock after Fee becomes IDLE. */
static uint8 MotorZeroCal_NvBootReadRequest = 0U;
static uint32 MotorZeroCal_NvBootWaitMs = 0UL;
static uint32 MotorZeroCal_NvSaveWaitMs = 0UL;

static uint8 MotorZeroCal_AngBasePendingApply = 0U;
static uint16 MotorZeroCal_PendingAngBase = 0U;
static uint32 MotorZeroCal_AngBaseApplyDelayMs = 0UL;

static uint8 MotorZeroCal_UseResolver(void)
{
  return (MotorCdd_AngleSource == MOTORCDD_ANGLE_SRC_RESOLVER) ? 1U : 0U;
}

static float32 MotorZeroCal_ReadElectricalAngle(void)
{
  if (MotorZeroCal_UseResolver() != 0U)
  {
    return (float32)Tas2143.angleRaw8192;
  }
  return Tle5012bd_Sensor.Angle;
}

static void MotorZeroCal_ApplyResolverOffset(void)
{
  uint16 add;

  /* AngleRaw already includes Offset8192. Shift origin so displayed electrical = 0. */
  add = (uint16)((8192U - (uint32)Tas2143.angleRaw8192) & 8191U);
  Tas2143.offset8192 = (uint16)(((uint32)Tas2143.offset8192 + add) & 8191U);
}

static void MotorZeroCal_SetCalibratedFlag(uint8 value)
{
  MotorZeroCal_Calibrated = value;
  MotorZeroCal_RotorZeroInitialized = value;
}

static void MotorZeroCal_EnterFault(uint8 reason)
{
  MotorZeroCal_FaultReason = reason;
  MotorZeroCal_State = MOTORZEROCAL_STATE_FAULT;
  MotorZeroCal_Stage = MOTORZEROCAL_STAGE_FAULT;
  MotorZeroCal_TimedNvWriteActive = 0U;
}

static void MotorZeroCal_ApplyAngBase(uint16 angBase)
{
  uint16 mod2;

  Tle5012bd_Sensor.ANG_BASE = angBase;
#if (MOTORZEROCAL_SPI_ENABLE == 1U)
  /* TLE5012B 鐨� ANG_BASE(MOD_3) 鍙湁鍦� MOD_2.ANG_BASE_EN(bit0) 浜х敓 0鈫�1 娌挎椂
     鎵嶄細鐪熸浼犺緭鍒板唴閮ㄨ搴﹁绠楋紱鐩存帴鍐� MOD_3 鍙敼浜嗗瘎瀛樺櫒锛屼紶鎰熷櫒鍐呴儴浠嶇敤鏃ч浂浣嶃��
     鎭㈠鏍囧畾鍊煎繀椤讳笌鏍囧畾鏃�(tle5012b_ChangeAngleBasic)涓�鑷寸殑涓夋锛�
       1) 娓� ANG_BASE_EN(bit0) -> 2) 鍐� MOD_3 -> 3) 缃� ANG_BASE_EN */
  MotorZeroCal_SpiBusy = 1U;
  SuspendAllInterrupts();
  mod2 = (uint16)(tle5012b_read_fast(MOD_2) & 0x7FFCU);
  tle5012b_write_fast(MOD_2, mod2);
  tle5012b_delay_us(2U);

  tle5012b_write_fast(MOD_3, angBase);
  tle5012b_delay_us(2U);

  mod2 |= 0x1U;
  tle5012b_write_fast(MOD_2, mod2);
  tle5012b_delay_us(2U);

  tle5012b_read_all();
  ResumeAllInterrupts();
  MotorZeroCal_SpiBusy = 0U;
#endif
}

static void MotorZeroCal_QueueAngBaseApply(uint16 angBase)
{
  MotorZeroCal_PendingAngBase = angBase;
  Tle5012bd_Sensor.ANG_BASE = angBase;
  MotorZeroCal_AngBasePendingApply = 1U;
  MotorZeroCal_AngBaseApplyDelayMs = 0UL;
}

static void MotorZeroCal_ProcessDeferredAngBase(void)
{
  if (MotorZeroCal_AngBasePendingApply == 0U)
  {
    return;
  }

  /* Do not touch sensor SPI while align / flash-hold is active. */
  if ((MotorZeroCal_State == MOTORZEROCAL_STATE_RUNNING) ||
      (MotorZeroCal_State == MOTORZEROCAL_STATE_SAVING))
  {
    return;
  }

  if (MotorZeroCal_AngBaseApplyDelayMs < MOTORZEROCAL_ANG_BASE_APPLY_DELAY_MS)
  {
    MotorZeroCal_AngBaseApplyDelayMs++;
    return;
  }

  MotorZeroCal_ApplyAngBase(MotorZeroCal_PendingAngBase);
  MotorZeroCal_AngBasePendingApply = 0U;
}

/* Boot / power-on only 鈥� called after NvM_ReadBlock completes. */
static void MotorZeroCal_LoadFromStorage(void)
{
#if (MOTORZEROCAL_SPI_ENABLE == 1U)
  (void)tle5012b_ChangeAngleDirection(counterclockwise);
#endif

  if (MotorZeroCal_Storage.magic == MOTORZEROCAL_STORAGE_MAGIC)
  {
    MotorZeroCal_SetCalibratedFlag(1U);
    MotorZeroCal_DflashValid = 1U;
    MotorZeroCal_NvDirty = 0U;
    MotorZeroCal_AngBase = MotorZeroCal_Storage.angBase;
    Tas2143.offset8192 = 0U;
    MotorZeroCal_QueueAngBaseApply(MotorZeroCal_AngBase);
  }
  else if (MotorZeroCal_Storage.magic == MOTORZEROCAL_STORAGE_MAGIC_RDC)
  {
    MotorZeroCal_SetCalibratedFlag(1U);
    MotorZeroCal_DflashValid = 1U;
    MotorZeroCal_NvDirty = 0U;
    MotorZeroCal_AngBase = MotorZeroCal_Storage.angBase;
    Tas2143.offset8192 = MotorZeroCal_AngBase;
  }
  else
  {
    MotorZeroCal_SetCalibratedFlag(0U);
    MotorZeroCal_DflashValid = 0U;
    MotorZeroCal_NvDirty = 0U;
    MotorZeroCal_AngBase = 0U;
    Tle5012bd_Sensor.ANG_BASE = 0U;
    Tas2143.offset8192 = 0U;
#if (MOTORZEROCAL_SPI_ENABLE == 1U)
    tle5012b_read_all();
#endif
  }
  MotorZeroCal_DflashReadComplete = 1U;
}


static void MotorZeroCal_SaveToStorage(void)
{
  if (MotorZeroCal_DflashValid == 0U)
  {
    MotorZeroCal_Storage.magic = 0U;
  }
  else if (MotorZeroCal_UseResolver() != 0U)
  {
    MotorZeroCal_Storage.magic = MOTORZEROCAL_STORAGE_MAGIC_RDC;
  }
  else
  {
    MotorZeroCal_Storage.magic = MOTORZEROCAL_STORAGE_MAGIC;
  }
  MotorZeroCal_Storage.angBase = MotorZeroCal_AngBase;
  MotorZeroCal_NvDirty = 1U;
}

static void MotorZeroCal_RequestNvRead(void)
{
  Std_ReturnType apiRet;

  if (MotorZeroCal_NvReadPending != 0U)
  {
    return;
  }

  apiRet = NvM_ReadBlock(NvMConf_NvMBlockDescriptor_NvMBlock_MotorZeroCal,
                         &MotorZeroCal_Storage);
  MotorZeroCal_NvLastApiRet = (uint8)apiRet;

  if (apiRet == E_OK)
  {
    MotorZeroCal_NvReadPending = 1U;
    MotorZeroCal_NvLastOp = 1U;
    MotorZeroCal_NvLastResult = (uint8)NVM_REQ_PENDING;
    MotorZeroCal_NvPendingTicks = 0UL;
  }
  else
  {
    MotorZeroCal_NvLastOp = 1U;
    MotorZeroCal_NvLastResult = (uint8)NVM_REQ_NOT_OK;
    MotorZeroCal_LoadFromStorage();
  }
}

static uint8 MotorZeroCal_RequestNvWrite(void)
{
  Std_ReturnType apiRet;

  if ((MotorZeroCal_NvWritePending != 0U) || (MotorZeroCal_NvReadPending != 0U))
  {
    return 0U;
  }

  apiRet = NvM_WriteBlock(NvMConf_NvMBlockDescriptor_NvMBlock_MotorZeroCal,
                          &MotorZeroCal_Storage);
  MotorZeroCal_NvLastApiRet = (uint8)apiRet;

  if (apiRet == E_OK)
  {
    MotorZeroCal_NvWritePending = 1U;
    MotorZeroCal_NvLastOp = 2U;
    MotorZeroCal_NvLastResult = (uint8)NVM_REQ_PENDING;
    MotorZeroCal_NvPendingTicks = 0UL;
    return 1U;
  }

  MotorZeroCal_NvLastOp = 2U;
  MotorZeroCal_NvLastResult = (uint8)NVM_REQ_NOT_OK;
  return 0U;
}

void MotorZeroCal_SaveToFlash(void)
{
  /* Queue only. NvM_WriteBlock is issued in MotorZeroCal_MainFunction (Core1 1 ms). */
  MotorCdd_DisableOutput();

  /* Pack current RAM zero into mirror before queue (write uses Storage). */
  MotorZeroCal_SaveToStorage();

  MotorZeroCal_NvSaveRequest = 1U;
  MotorZeroCal_NvSaveWaitMs = 0UL;
  MotorZeroCal_FaultReason = MOTORZEROCAL_FAULT_NONE;
  if (MotorZeroCal_State != MOTORZEROCAL_STATE_SAVING)
  {
    MotorZeroCal_State = MOTORZEROCAL_STATE_SAVING;
  }
}

/* Core1 MotorCdd 1 ms: issue NvM_WriteBlock after PWM is off. */
static void MotorZeroCal_ProcessSaveRequest(void)
{
  extern Fee_StateDataType Fee_StateVar;

  if (MotorZeroCal_NvSaveRequest == 0U)
  {
    return;
  }

  if (MotorCdd_IsOutputEnabled() != 0U)
  {
    MotorCdd_DisableOutput();
    return;
  }

  /* Fee InitGC FAIL still reports IDLE 鈥� do not WriteBlock. */
  if (Fee_StateVar.FeeInitGCState == MOTORZEROCAL_FEE_INITGC_FAIL)
  {
    MotorZeroCal_NvSaveRequest = 0U;
    MotorZeroCal_EnterFault(MOTORZEROCAL_FAULT_FLASH);
    return;
  }

  /* Wait until Fee idle and InitGC complete 鈥� fail fast, do not burn 20 s align. */
  if ((Fee_GetStatus() != MEMIF_IDLE) ||
      (Fee_StateVar.FeeInitGCState != MOTORZEROCAL_FEE_INITGC_COMPLETE))
  {
    MotorZeroCal_NvSaveWaitMs++;
    if (MotorZeroCal_NvSaveWaitMs >= MOTORZEROCAL_FEE_WAIT_MS)
    {
      MotorZeroCal_NvSaveRequest = 0U;
      MotorZeroCal_EnterFault(MOTORZEROCAL_FAULT_FLASH);
    }
    return;
  }
  MotorZeroCal_NvSaveWaitMs = 0UL;

  /* Previous write still open 鈥� wait. */
  if (MotorZeroCal_NvWritePending != 0U)
  {
    return;
  }

  /* Drop stuck boot read so WriteBlock is not rejected with DET BLOCK_PENDING. */
  if (MotorZeroCal_NvReadPending != 0U)
  {
    (void)NvM_CancelJobs(NvMConf_NvMBlockDescriptor_NvMBlock_MotorZeroCal);
    MotorZeroCal_NvReadPending = 0U;
    MotorZeroCal_NvPendingTicks = 0UL;
  }

  MotorZeroCal_NvSaveRequest = 0U;
  MotorZeroCal_TimedNvWriteActive = 1U;
  MotorZeroCal_State = MOTORZEROCAL_STATE_SAVING;
  MotorZeroCal_FaultReason = MOTORZEROCAL_FAULT_NONE;

  if (MotorZeroCal_RequestNvWrite() == 0U)
  {
    MotorZeroCal_EnterFault(MOTORZEROCAL_FAULT_FLASH);
  }
}

static void MotorZeroCal_ProcessNvJobs(void)
{
  Std_ReturnType apiRet;
  NvM_RequestResultType requestResult;

  if (MotorZeroCal_NvReadPending != 0U)
  {
    apiRet = NvM_GetErrorStatus(NvMConf_NvMBlockDescriptor_NvMBlock_MotorZeroCal,
                                &requestResult);
    MotorZeroCal_NvLastApiRet = (uint8)apiRet;

    if (apiRet == E_OK)
    {
      if (requestResult == NVM_REQ_PENDING)
      {
        MotorZeroCal_NvLastResult = (uint8)requestResult;
        MotorZeroCal_NvPendingTicks++;
        if (MotorZeroCal_NvPendingTicks > 5000UL)
        {
          /* Timeout: drop app flag AND cancel NvM job, else block stays PENDING
           * and a later WriteBlock hits DET 鈫� Det_EndlessLoop (looks like CoreFreeze). */
          (void)NvM_CancelJobs(NvMConf_NvMBlockDescriptor_NvMBlock_MotorZeroCal);
          MotorZeroCal_NvReadPending = 0U;
          MotorZeroCal_NvLastResult = (uint8)NVM_REQ_NOT_OK;
          MotorZeroCal_NvPendingTicks = 0UL;
          MotorZeroCal_Storage.magic = 0U;
          MotorZeroCal_Storage.angBase = 0U;
          MotorZeroCal_LoadFromStorage();
        }
        return;
      }

      MotorZeroCal_NvReadPending = 0U;
      MotorZeroCal_NvLastResult = (uint8)requestResult;
      MotorZeroCal_NvPendingTicks = 0UL;
      if (requestResult != NVM_REQ_OK)
      {
        MotorZeroCal_Storage.magic = 0U;
        MotorZeroCal_Storage.angBase = 0U;
      }
      MotorZeroCal_LoadFromStorage();
    }
  }

  if (MotorZeroCal_NvWritePending != 0U)
  {
    apiRet = NvM_GetErrorStatus(NvMConf_NvMBlockDescriptor_NvMBlock_MotorZeroCal,
                                &requestResult);
    MotorZeroCal_NvLastApiRet = (uint8)apiRet;

    if (apiRet == E_OK)
    {
      if (requestResult != NVM_REQ_PENDING)
      {
        MotorZeroCal_NvWritePending = 0U;
        MotorZeroCal_NvPendingTicks = 0UL;
        MotorZeroCal_NvLastResult = (uint8)requestResult;

        if (MotorZeroCal_TimedNvWriteActive != 0U)
        {
          MotorZeroCal_TimedNvWriteActive = 0U;
          if (requestResult == NVM_REQ_OK)
          {
            MotorZeroCal_NvDirty = 0U;
            if (MotorZeroCal_State == MOTORZEROCAL_STATE_SAVING)
            {
              MotorZeroCal_State = MOTORZEROCAL_STATE_DONE;
              MotorZeroCal_Stage = MOTORZEROCAL_STAGE_COMPLETE;
            }
          }
          else
          {
            /* RAM zero remains valid this session; Flash not updated. */
            if (MotorZeroCal_State == MOTORZEROCAL_STATE_SAVING)
            {
              MotorZeroCal_EnterFault(MOTORZEROCAL_FAULT_FLASH);
            }
          }
        }
        else if (requestResult == NVM_REQ_OK)
        {
          MotorZeroCal_NvDirty = 0U;
        }
      }
      else
      {
        MotorZeroCal_NvPendingTicks++;
        MotorZeroCal_NvLastResult = (uint8)requestResult;
        if (MotorZeroCal_NvPendingTicks > MOTORZEROCAL_NV_WRITE_WAIT_MS)
        {
          (void)NvM_CancelJobs(NvMConf_NvMBlockDescriptor_NvMBlock_MotorZeroCal);
          MotorZeroCal_NvWritePending = 0U;
          MotorZeroCal_TimedNvWriteActive = 0U;
          MotorZeroCal_NvPendingTicks = 0UL;
          MotorZeroCal_NvLastResult = (uint8)NVM_REQ_NOT_OK;
          if (MotorZeroCal_State == MOTORZEROCAL_STATE_SAVING)
          {
            MotorZeroCal_EnterFault(MOTORZEROCAL_FAULT_FLASH);
          }
        }
      }
    }
  }
}

static void MotorZeroCal_RampAlignCurrent(void)
{
  float32 target = MotorZeroCal_IdRefTargetA;
  float32 step = MotorZeroCal_IdRefRampStepA;

  if (target < 0.0F)
  {
    target = 0.0F;
  }
  if (step < 0.0F)
  {
    step = -step;
  }
  if (step <= 0.0F)
  {
    step = MOTORZEROCAL_ID_RAMP_STEP_A;
  }

  if ((target - MotorZeroCal_IdRefA) > step)
  {
    MotorZeroCal_IdRefA += step;
  }
  else
  {
    MotorZeroCal_IdRefA = target;
  }
}

static uint8 MotorZeroCal_IsAlignCurrentReached(void)
{
  float32 target = MotorZeroCal_IdRefTargetA;
  float32 eps = MOTORZEROCAL_ID_REACHED_EPS_A;

  if (target < 0.0F)
  {
    target = 0.0F;
  }
  if (eps < 0.0F)
  {
    eps = -eps;
  }

  if ((target - MotorZeroCal_IdRefA) <= eps)
  {
    return 1U;
  }

  return 0U;
}

static uint8 MotorZeroCal_IsEncoderAtZero(float32 angle)
{
  if ((angle <= MOTORZEROCAL_ANGLE_OK_LOW) ||
      (angle >= MOTORZEROCAL_ANGLE_OK_HIGH))
  {
    return 1U;
  }

  return 0U;
}

static void MotorZeroCal_ChangeAngleBasicFromAval(void)
{
#if (MOTORZEROCAL_SPI_ENABLE == 1U)
  uint16 angleBasic;

  /* Original_Angle 鐢卞揩閫熺幆鏈�鏂颁竴甯у啓鍏ワ紱鍏充腑鏂� + SpiBusy锛岄伩鍏� 10 kHz
     FOC 璇昏鎵撴柇 MOD_2/MOD_3 鍐欏簭鍒楋紝瀵艰嚧 ANG_BASE 鍐欎笉杩涘幓銆侀浂鐐规案杩滃垽涓嶈繃銆� */
  angleBasic = (uint16)Tle5012bd_Sensor.Original_Angle;
  MotorZeroCal_SpiBusy = 1U;
  SuspendAllInterrupts();
  tle5012b_ChangeAngleBasic(&Tle5012bd_Sensor, angleBasic);
  ResumeAllInterrupts();
  MotorZeroCal_SpiBusy = 0U;
#else
  /* SPI bring-up: skip sensor write path. */
#endif
}

static void MotorZeroCal_OnAlignSuccess(void)
{
  /* Align OK: RAM first, then queue DFlash write (NvM_WriteBlock in Core1 1 ms). */
  if (MotorZeroCal_UseResolver() != 0U)
  {
    MotorZeroCal_AngBase = Tas2143.offset8192;
  }
  else
  {
    MotorZeroCal_AngBase = Tle5012bd_Sensor.ANG_BASE;
  }
  MotorZeroCal_SetCalibratedFlag(1U);
  MotorZeroCal_DflashValid = 1U;
  MotorZeroCal_Stage = MOTORZEROCAL_STAGE_SAVE_DFLASH;
  MotorZeroCal_SaveToStorage();
  MotorZeroCal_TimerMs = 0U;
  MotorZeroCal_RetryCount = 0U;
  MotorZeroCal_TimedNvWriteActive = 0U;
  /* Stop PWM + queue NvM write; State becomes SAVING until NvM_REQ_OK. */
  MotorZeroCal_SaveToFlash();
}

static void MotorZeroCal_RunCalibrationStep(void)
{
  float32 angle;
  uint32 waitMs;

  if (MotorZeroCal_State != MOTORZEROCAL_STATE_RUNNING)
  {
    return;
  }

  if (MotorFoc_ProtObs.fault.active != 0U)
  {
    /* UV is often a VINV sample glitch / brief sag; PWM already dropped.
       Do not abort the whole calibration as FAULT_CURRENT. Overcurrent still does. */
    if (MotorFoc_ProtObs.fault.reason != MOTORFOC_CURRENT_FAULT_UNDERVOLT)
    {
      MotorZeroCal_SetCalibratedFlag(0U);
      MotorZeroCal_EnterFault(MOTORZEROCAL_FAULT_CURRENT);
      return;
    }
  }

  if (MotorZeroCal_IsAlignCurrentReached() == 0U)
  {
    MotorZeroCal_Stage = MOTORZEROCAL_STAGE_ALIGN_RAMP;
    /* Id is still ramping in the 10 kHz FOC loop. */
    MotorZeroCal_TimerMs = 0U;
    if (MotorCdd_IsOutputEnabled() != 0U)
    {
      MotorZeroCal_AlignWaitMs++;
    }
    return;
  }

  MotorZeroCal_AlignWaitMs = 0UL;
  MotorZeroCal_Stage = MOTORZEROCAL_STAGE_ALIGN_HOLD;
  MotorZeroCal_TimerMs++;

  /* Hold the first alignment for 1.5 s; retries only need a short settle. */
  waitMs = (MotorZeroCal_RetryCount == 0U) ?
           (uint32)MOTORZEROCAL_DELAY_MS :
           (uint32)MOTORZEROCAL_RETRY_DELAY_MS;

  if (MotorZeroCal_TimerMs <= waitMs)
  {
    return;
  }

  MotorZeroCal_Stage = MOTORZEROCAL_STAGE_READ_ANGLE;
  angle = MotorZeroCal_ReadElectricalAngle();

  if (MotorZeroCal_IsEncoderAtZero(angle) != 0U)
  {
    MotorZeroCal_OnAlignSuccess();
    return;
  }

  MotorZeroCal_Stage = MOTORZEROCAL_STAGE_APPLY_OFFSET;
  if (MotorZeroCal_UseResolver() != 0U)
  {
    MotorZeroCal_ApplyResolverOffset();
  }
  else
  {
    MotorZeroCal_ChangeAngleBasicFromAval();
  }
  MotorZeroCal_RetryCount++;

  if (MotorZeroCal_RetryCount >= MOTORZEROCAL_MAX_RETRY)
  {
    MotorZeroCal_RetryCount = 0U;
    MotorZeroCal_SetCalibratedFlag(0U);
    MotorZeroCal_EnterFault(MOTORZEROCAL_FAULT_ALIGN);
    return;
  }

  /* Settle after offset (TLE5012 ANG_BASE or resolver Offset8192) then re-read. */
  MotorZeroCal_TimerMs = 0U;
}

static void MotorZeroCal_CheckTotalTimeout(void)
{
  /* 鍙粺璁″榻愰樁娈点�係AVING 绛� Fee/NvM 鏈夌嫭绔� 3 s/5 s锛屼笉鍐嶅崰鐢� 20 s銆� */
  if (MotorZeroCal_State == MOTORZEROCAL_STATE_RUNNING)
  {
    MotorZeroCal_ElapsedMs++;
    if (MotorZeroCal_ElapsedMs > MOTORZEROCAL_TOTAL_TIMEOUT_MS)
    {
      MotorZeroCal_EnterFault(MOTORZEROCAL_FAULT_TIMEOUT);
    }
  }
}

void MotorZeroCal_Init(void)
{
  MotorZeroCal_State = MOTORZEROCAL_STATE_IDLE;
  MotorZeroCal_Stage = MOTORZEROCAL_STAGE_IDLE;
  MotorZeroCal_TimerMs = 0U;
  MotorZeroCal_ElapsedMs = 0UL;
  MotorZeroCal_RetryCount = 0U;
  MotorZeroCal_AlignWaitMs = 0UL;
  MotorZeroCal_StartRejectReason = MOTORZEROCAL_START_REJECT_NONE;
  MotorZeroCal_FaultReason = MOTORZEROCAL_FAULT_NONE;
  MotorZeroCal_AngBasePendingApply = 0U;
  MotorZeroCal_PendingAngBase = 0U;
  MotorZeroCal_AngBaseApplyDelayMs = 0UL;
  MotorZeroCal_Storage.magic = 0U;
  MotorZeroCal_Storage.angBase = 0U;
  MotorZeroCal_NvReadPending = 0U;
  MotorZeroCal_NvWritePending = 0U;
  MotorZeroCal_NvLastOp = 0U;
  MotorZeroCal_NvLastResult = (uint8)NVM_REQ_NOT_OK;
  MotorZeroCal_NvLastApiRet = (uint8)E_NOT_OK;
  MotorZeroCal_NvPendingTicks = 0UL;
  MotorZeroCal_NvDirty = 0U;
  MotorZeroCal_DflashValid = 0U;
  MotorZeroCal_DflashReadComplete = 0U;
  MotorZeroCal_NvSaveRequest = 0U;
  MotorZeroCal_TimedNvWriteActive = 0U;
  MotorZeroCal_NvSaveWaitMs = 0UL;
  MotorZeroCal_SpiBusy = 0U;
  MotorZeroCal_SetCalibratedFlag(0U);
  MotorZeroCal_NvBootWaitMs = 0UL;
#if (MOTORZEROCAL_BOOT_NVM_READ == 1U)
  /* Do not ReadBlock until Fee leaves INITGC/BUSY 鈥� otherwise job stays PENDING forever. */
  MotorZeroCal_NvBootReadRequest = 1U;
#else
  /* Bring-up: leave Fee alone so InitGC can finish; no boot ReadBlock. */
  MotorZeroCal_NvBootReadRequest = 0U;
#endif
}

uint8 MotorZeroCal_CanStart(void)
{
  const MotorCdd_AdcPhysicalType* adcPhysical;
  float32 minVdc;

  MotorZeroCal_StartRejectReason = MOTORZEROCAL_START_REJECT_NONE;

  if (MotorZeroCal_DflashReadComplete == 0U)
  {
    MotorZeroCal_StartRejectReason = MOTORZEROCAL_START_REJECT_NVM_NOT_READY;
    return 0U;
  }

  if ((MotorZeroCal_State == MOTORZEROCAL_STATE_RUNNING) ||
      (MotorZeroCal_State == MOTORZEROCAL_STATE_SAVING))
  {
    MotorZeroCal_StartRejectReason = MOTORZEROCAL_START_REJECT_ALREADY_RUNNING;
    return 0U;
  }

  if (Tle9180_Driver_GetState() != TLE9180_DRV_STATE_READY)
  {
    MotorZeroCal_StartRejectReason = MOTORZEROCAL_START_REJECT_GATE_NOT_READY;
    return 0U;
  }

  adcPhysical = MotorCdd_GetAdcPhysical();
  minVdc = MotorFoc_ProtObs.cfg.minVdcRunV;
  if (minVdc < 0.0F)
  {
    minVdc = 0.0F;
  }

  if (adcPhysical->vinv_V < (minVdc + 1.0F))
  {
    MotorZeroCal_StartRejectReason = MOTORZEROCAL_START_REJECT_VDC_LOW;
    return 0U;
  }

  return 1U;
}

void MotorZeroCal_Start(void)
{
  MotorCdd_FocClearFault();
  MotorZeroCal_SetCalibratedFlag(0U);
  MotorZeroCal_TimerMs = 0U;
  MotorZeroCal_ElapsedMs = 0UL;
  MotorZeroCal_RetryCount = 0U;
  MotorZeroCal_AlignWaitMs = 0UL;
  MotorZeroCal_IdRefA = 0.0F;
  MotorZeroCal_StartRejectReason = MOTORZEROCAL_START_REJECT_NONE;
  MotorZeroCal_FaultReason = MOTORZEROCAL_FAULT_NONE;
  MotorZeroCal_TimedNvWriteActive = 0U;
  MotorZeroCal_Stage = MOTORZEROCAL_STAGE_ALIGN_RAMP;
  MotorZeroCal_State = MOTORZEROCAL_STATE_RUNNING;
}

void MotorZeroCal_Erase(void)
{
  MotorZeroCal_Storage.magic = 0U;
  MotorZeroCal_Storage.angBase = 0U;
  MotorZeroCal_DflashValid = 0U;
  MotorZeroCal_SetCalibratedFlag(0U);
  MotorZeroCal_AngBase = 0U;
  MotorZeroCal_IdRefA = 0.0F;
  Tle5012bd_Sensor.ANG_BASE = 0U;
  Tas2143.offset8192 = 0U;
  MotorZeroCal_State = MOTORZEROCAL_STATE_IDLE;
  MotorZeroCal_TimerMs = 0U;
  MotorZeroCal_ElapsedMs = 0UL;
  MotorZeroCal_RetryCount = 0U;
  MotorZeroCal_FaultReason = MOTORZEROCAL_FAULT_NONE;
  MotorZeroCal_TimedNvWriteActive = 0U;
  MotorZeroCal_Stage = MOTORZEROCAL_STAGE_SAVE_DFLASH;
  /* Persist cleared valid marker and ANG_BASE immediately. */
  MotorZeroCal_SaveToFlash();
}

uint8 MotorZeroCal_IsRotorZeroInitialized(void)
{
  return MotorZeroCal_Calibrated;
}

uint8 MotorZeroCal_IsCalibrationRequired(void)
{
  return ((MotorZeroCal_DflashReadComplete != 0U) &&
          (MotorZeroCal_DflashValid == 0U)) ? 1U : 0U;
}

uint8 MotorZeroCal_UseForcedAngle(void)
{
  if (MotorZeroCal_State == MOTORZEROCAL_STATE_RUNNING)
  {
    return 1U;
  }

  return 0U;
}

float32 MotorZeroCal_GetAlignCurrentA(void)
{
  if (MotorZeroCal_State == MOTORZEROCAL_STATE_RUNNING)
  {
    return MotorZeroCal_IdRefA;
  }

  return 0.0F;
}

float32 MotorZeroCal_GetForcedAngleRad(void)
{
  /* Zero calibration always aligns at a fixed electrical angle. */
  return MOTORZEROCAL_ALIGN_ANGLE_DEG * 0.01745329251994329577F;
}

void MotorZeroCal_FastLoopStep(void)
{
  /* The calibration path owns a fixed angle and has no open-loop state to step. */
}

void MotorZeroCal_RampAlignCurrentStep(void)
{
  if (MotorZeroCal_State == MOTORZEROCAL_STATE_RUNNING)
  {
    MotorZeroCal_RampAlignCurrent();
  }
}

void MotorZeroCal_MainFunction(void)
{
  extern Fee_StateDataType Fee_StateVar;

  if (MotorZeroCal_DflashReadComplete == 0U)
  {
    MotorZeroCal_NvBootWaitMs++;
  }

  if ((MotorZeroCal_NvBootReadRequest != 0U) &&
      (MotorZeroCal_NvReadPending == 0U) &&
      (MotorZeroCal_NvWritePending == 0U) &&
      (Fee_GetStatus() == MEMIF_IDLE) &&
      ((Fee_StateVar.FeeInitGCState == MOTORZEROCAL_FEE_INITGC_COMPLETE) ||
       (Fee_StateVar.FeeInitGCState == MOTORZEROCAL_FEE_INITGC_FAIL)))
  {
    MotorZeroCal_NvBootReadRequest = 0U;
    MotorZeroCal_RequestNvRead();
  }

  if ((MotorZeroCal_DflashReadComplete == 0U) &&
      (MotorZeroCal_NvReadPending == 0U) &&
      (MotorZeroCal_NvBootWaitMs >= MOTORZEROCAL_BOOT_READ_WAIT_MS))
  {
    MotorZeroCal_NvBootReadRequest = 0U;
    MotorZeroCal_Storage.magic = 0U;
    MotorZeroCal_Storage.angBase = 0U;
    MotorZeroCal_LoadFromStorage();
  }

  MotorZeroCal_ProcessNvJobs();
  MotorZeroCal_ProcessDeferredAngBase();
  MotorZeroCal_CheckTotalTimeout();

  if (MotorZeroCal_State == MOTORZEROCAL_STATE_RUNNING)
  {
    MotorZeroCal_RunCalibrationStep();
  }

  MotorZeroCal_ProcessSaveRequest();

  /* DONE / FAULT stay set. MotorControll reads them and writes the next mode. */
}
