/**********************************************************************************************************************
 *  MotorCdd_Foc.c 鈥� FOC 蹇�熺幆璋冨害锛圕ore1锛�10 kHz锛�
 *  -------------------------------------------------------------------------------------------------------------------
 *  杩愯閾捐矾锛�
 *    EVADC 缁勪腑鏂�氱煡(Adc_9183SenseVo1andVro_Notification)
 *      鈫� MotorCdd_AdcGroup0Notification / MotorCdd_AdcRunFastLoop锛堥噰鏍疯浆鐗╃悊閲忥級
 *      鈫� 鏈枃浠� MotorCdd_FocFastLoop
 *  FocFastLoop 姣忔媿鑱岃矗锛�
 *    1) 璇诲彇瑙掑害锛歍LE5012锛圦SPI2锛夋垨 TLE5501 鏃嬪彉锛圖SADC锛夛紝鐢� MotorCdd_AngleSource 鍒囨崲
 *    2) 杞崲涓� 13bit 鐢佃搴︾储寮曪紙v % 8192锛�0.044掳/LSB锛岃 tle5012b.c锛�
 *    3) 鎸� MotorMode 閫夋嫨瑙掑害婧愶紙寮�鐜�/鏍囧畾=寮哄埗瑙掑害锛涢棴鐜�=浼犳劅鍣ㄨ搴︼級涓庣數娴佸弬鑰�
 *    4) 璋冪敤 MotorFoc_RunCurrentLoop锛堜繚鎶� 鈫� Clarke/Park/PI/SVPWM 鈫� ATOM0 CH1/2/3 鍗犵┖姣旓級
 * 鍏抽敭鏁版嵁锛�
 *    MotorCdd_CmdMirror    : 1ms 浠诲姟(MotorCdd_MainFunction)鍐欏叆鐨� 妯″紡/Id/Iq 闀滃儚锛屽揩閫熺幆鍙
 *    MotorCdd_LatestAngle  : 鏈�鏂颁竴甯х數瑙掑害锛堟湰鎷嶈鍒般�佹湰鎷嶇數娴佺幆鐩存帴浣跨敤锛屾棤缂撳瓨婊炲悗锛�
 *    MotorCdd_AngleFailStreak: 瑙掑害杩炵画澶辫触璁℃暟锛堚墺10 鎷嶆墠鍏宠緭鍑猴紝瀹瑰繊鍗曞抚鎶栧姩锛�
 *    MotorCdd_FocContext   : 鐢垫祦鐜笂涓嬫枃锛堣搴�/鐢垫祦/dq 鐢靛帇/PWM 杈撳嚭锛�
 **********************************************************************************************************************/
#include "MotorCdd_Foc.h"
#include "Rte_MotorCdd.h"
#include "MotorMode.h"
#include "MotorCdd_Adc.h"
#include "MotorZeroCal.h"
#include "MotorFoc_OpenLoop.h"
#include "Tle5012bd_Driver.h"
#include "Tle9180_Driver.h"
#include "DsadcRdc.h"
#include "MotorFoc_CurrentLoop.h"
#include "MotorFoc_SpeedLoop.h"
#include "MotorFoc_SinCosTable.h"
#include "UartTest.h"
#include "Dio.h"
typedef struct
{
  uint8 mode;
  uint8 outputEnable;
  float32 idRef;
  float32 iqRef;
} MotorCdd_CmdMirrorType;

typedef struct
{
  float32 angleDeg;
  float32 angleRad;
  uint8 valid;
} MotorCdd_LatestAngleType;

MotorFoc_ContextType MotorCdd_FocContext;
volatile uint32 MotorCdd_FocLoopCounter = 0U;

static volatile MotorCdd_CmdMirrorType MotorCdd_CmdMirror;
static volatile MotorCdd_LatestAngleType MotorCdd_LatestAngle;

/* Skip SPI for first ~50 ms after FOC init (sensor SSC settle / power-up). */
#define MOTORCDD_FOC_ANGLE_SPI_BOOT_BLANK_LOOPS   (500U)
/* Stop closed-loop torque only after this many consecutive failed frames. */
#define MOTORCDD_FOC_ANGLE_FAIL_STOP_COUNT   (10U)

static uint16 MotorCdd_AngleSpiBootBlankLeft = MOTORCDD_FOC_ANGLE_SPI_BOOT_BLANK_LOOPS;
volatile uint32 MotorCdd_AngleSpiFastLoopCount = 0U;
volatile uint16 MotorCdd_AngleFailStreak = 0U;
static uint8 MotorCdd_OutputEnabled = 0U;
static uint8 MotorCdd_LastCmdMode = (uint8)MOTOR_MODE_IDLE;


void MotorCdd_FocInit(void)
{
  MotorCdd_CmdMirror.mode = (uint8)MOTOR_MODE_IDLE;
  MotorCdd_CmdMirror.outputEnable = 0U;
  MotorCdd_CmdMirror.idRef = 0.0F;
  MotorCdd_CmdMirror.iqRef = 0.0F;
  MotorCdd_OutputEnabled = 0U;
  MotorCdd_LastCmdMode = (uint8)MOTOR_MODE_IDLE;
  MotorCdd_LatestAngle.angleDeg = 0.0F;
  MotorCdd_LatestAngle.angleRad = 0.0F;
  MotorCdd_LatestAngle.valid = 0U;
  MotorCdd_AngleSpiBootBlankLeft = MOTORCDD_FOC_ANGLE_SPI_BOOT_BLANK_LOOPS;
  MotorCdd_AngleSpiFastLoopCount = 0U;
  MotorCdd_AngleFailStreak = 0U;

  MotorFoc_CurrentLoopInit(&MotorCdd_FocContext);
  MotorFoc_SpeedLoopInit(&MotorCdd_FocContext);
  MotorFoc_OpenLoop_Init();
  MotorZeroCal_Init();
}

void MotorCdd_FocSetCmdMirror(uint8 motorMode, float32 idRef, float32 iqRef, uint8 outputEnable)
{
  MotorCdd_CmdMirror.mode = motorMode;
  MotorCdd_CmdMirror.idRef = idRef;
  MotorCdd_CmdMirror.iqRef = iqRef;
  MotorCdd_CmdMirror.outputEnable = outputEnable;
}

void MotorCdd_FocUpdateCmdMirror(void)
{
  IF_TstCmd cmd;

  /* Command comes from MotorControll IF_TstCmd. This runnable runs first
   * in the 1 ms task, so the mirror follows the previous cycle's write. */
  if (Rte_Read_IF_TstCmd_SG_G_TstCmd(&cmd) == RTE_E_OK)
  {
    MotorCdd_FocSetCmdMirror((uint8)cmd.TST_MotorModeReq,
                             cmd.TST_TargetId,
                             cmd.TST_TargetIq,
                             (cmd.TST_OutputEnable != FALSE) ? 1U : 0U);
  }
}

uint8 MotorCdd_IsOutputEnabled(void)
{
  return MotorCdd_OutputEnabled;
}

void MotorCdd_DisableOutput(void)
{
  if (MotorCdd_OutputEnabled != 0U)
  {
    MotorCdd_FocStopOutput();
    Tle9180_Driver_EnableOutput(FALSE);
    MotorCdd_OutputEnabled = 0U;
  }
}

void MotorCdd_EnableOutput(void)
{
  if ((MotorCdd_OutputEnabled == 0U) &&
      (Tle9180_Driver_GetState() == TLE9180_DRV_STATE_READY) &&
      (MotorCdd_AdcIsCurrentOffsetReady() != 0U) &&
      (MotorCdd_FocHasFault() == 0U))
  {
    MotorCdd_FocPrepareOutputEnable();
    Tle9180_Driver_EnableOutput(TRUE);
    MotorCdd_OutputEnabled = 1U;
  }
}

static uint8 MotorCdd_CommandRequestsOutput(uint8 mode)
{
  if ((mode == (uint8)MOTOR_MODE_IDLE) ||
      (mode == (uint8)MOTOR_MODE_STOP) ||
      (mode == (uint8)MOTOR_MODE_CALIBRATION_SAVE) ||
      (MotorZeroCal_State == MOTORZEROCAL_STATE_SAVING) ||
      (MotorCdd_CmdMirror.outputEnable == 0U))
  {
    return 0U;
  }

  return 1U;
}

static void MotorCdd_RecoverUndervoltage(void)
{
  const MotorCdd_AdcPhysicalType* adcPhysical;
  float32 minVdc;

  if ((MotorFoc_ProtObs.fault.active == 0U) ||
      (MotorFoc_ProtObs.fault.reason != MOTORFOC_CURRENT_FAULT_UNDERVOLT))
  {
    return;
  }

  adcPhysical = MotorCdd_GetAdcPhysical();
  minVdc = MotorFoc_ProtObs.cfg.minVdcRunV;
  if (minVdc < 0.0F)
  {
    minVdc = 0.0F;
  }

  if (adcPhysical->vinv_V >= (minVdc + 0.5F))
  {
    MotorCdd_FocClearFault();
  }
}

void MotorCdd_ApplyOutputGate(void)
{
  uint8 mode = MotorCdd_CmdMirror.mode;
  const MotorCdd_AdcPhysicalType* adcPhysical;
  float32 minVdc;

  if ((mode != MotorCdd_LastCmdMode) &&
      ((mode == (uint8)MOTOR_MODE_OPEN_LOOP) ||
       (mode == (uint8)MOTOR_MODE_FOC_SPEED) ||
       (mode == (uint8)MOTOR_MODE_FOC_CURRENT) ||
       (mode == (uint8)MOTOR_MODE_CALIBRATION)))
  {
    MotorCdd_FocClearFault();
  }
  MotorCdd_LastCmdMode = mode;

  MotorCdd_RecoverUndervoltage();

  if (MotorCdd_CommandRequestsOutput(mode) == 0U)
  {
    MotorCdd_DisableOutput();
    return;
  }

  if (Tle9180_Driver_GetState() != TLE9180_DRV_STATE_READY)
  {
    MotorCdd_DisableOutput();
    MotorCdd_OutputBlockedCount++;
    return;
  }

  if (mode == (uint8)MOTOR_MODE_OPEN_LOOP)
  {
    adcPhysical = MotorCdd_GetAdcPhysical();
    minVdc = MotorFoc_ProtObs.cfg.minVdcRunV;
    if (minVdc < 0.0F)
    {
      minVdc = 0.0F;
    }
    if (adcPhysical->vinv_V < (minVdc + 1.0F))
    {
      MotorCdd_DisableOutput();
      MotorCdd_OutputBlockedCount++;
      return;
    }
  }

  if (MotorCdd_FocHasFault() != 0U)
  {
    MotorCdd_DisableOutput();
    MotorCdd_OutputBlockedCount++;
    return;
  }

  MotorCdd_EnableOutput();
}

void MotorCdd_FocPublishLatestAngle(float32 angleDeg, float32 angleRad)
{
  MotorCdd_LatestAngle.angleDeg = angleDeg;
  MotorCdd_LatestAngle.angleRad = angleRad;
  MotorCdd_LatestAngle.valid = 1U;
}

void MotorCdd_FocUpdateLatestAngleFromSensor(void)
{
  /* Sensor.Angle is already the electrical angle index (v % 8192, IPB
     convention): 8192 steps per electrical revolution. */
  MotorCdd_FocPublishLatestAngle(Tle5012bd_Sensor.Angle,
                                 Tle5012bd_Sensor.Angle / MOTORFOC_SINCOS_RAD_TO_IDX);
}

static void MotorCdd_FocUpdateLatestAngleFromResolver(uint16 angleRaw8192, float32 angleRad)
{
  MotorCdd_FocPublishLatestAngle((float32)angleRaw8192, angleRad);
}

static uint8 MotorCdd_FocAngleSpiAllowedInFastLoop(uint8 motorMode)
{
  /* 鎿﹂櫎/淇濆瓨鏍囧畾浼氱嫭鍗� QSPI2锛涘紑鐜篃璇� 5012锛屼究浜庡拰寮哄埗瑙掑姣斻�� */
  if ((motorMode == (uint8)MOTOR_MODE_CALIBRATION_ERASE) ||
      (motorMode == (uint8)MOTOR_MODE_CALIBRATION_SAVE))
  {
    return 0U;
  }
  return 1U;
}

/*
 * Update electrical angle from TLE5012 (QSPI2) or TLE5501 (DSADC).
 * Exclusive: MotorCdd_AngleSource selects one source for FOC.
 */
static void MotorCdd_FocServiceAngleSensor(void)
{
  uint8 motorMode = MotorCdd_CmdMirror.mode;

  if (MotorCdd_AngleSource == MOTORCDD_ANGLE_SRC_RESOLVER)
  {
    uint16 resolverRaw = 0U;
    float32 resolverRad = 0.0F;

    DsadcRdc_MainFunction();
    if (DsadcRdc_GetElectricalAngle(&resolverRaw, &resolverRad) == E_OK)
    {
      MotorCdd_AngleFailStreak = 0U;
      MotorCdd_FocUpdateLatestAngleFromResolver(resolverRaw, resolverRad);
      MotorCdd_AngleSpiFastLoopCount++;
    }
    else
    {
      if (MotorCdd_AngleFailStreak < 0xFFFFU)
      {
        MotorCdd_AngleFailStreak++;
      }
    }
    return;
  }

  if (MotorCdd_AngleSpiBootBlankLeft > 0U)
  {
    MotorCdd_AngleSpiBootBlankLeft--;
    return;
  }

  if (Tle5012bd_Driver_GetState() != TLE5012BD_STATE_READY)
  {
    return;
  }

  /* 鎿﹂櫎/淇濆瓨鏍囧畾鐙崰 QSPI2 鏃惰烦杩囷紱寮�鐜粛璇� 5012 鍋氳搴﹀姣斻�� */
  if (MotorCdd_FocAngleSpiAllowedInFastLoop(motorMode) == 0U)
  {
    return;
  }

  /* 鍐� ANG_BASE / 淇濆瓨 Flash 鏃剁嫭鍗� QSPI2锛屽惁鍒� 10 kHz 璇讳細鎶婇浂鐐瑰啓鍧忋�� */
  if ((MotorZeroCal_SpiBusy != 0U) ||
      (MotorZeroCal_Stage == MOTORZEROCAL_STAGE_APPLY_OFFSET) ||
      (MotorZeroCal_State == MOTORZEROCAL_STATE_SAVING))
  {
    return;
  }

  if (Tle5012bd_Driver_ReadAngle(&Tle5012bd_Sensor) == E_OK)
  {
    MotorCdd_AngleFailStreak = 0U;
    MotorCdd_FocUpdateLatestAngleFromSensor();
    MotorCdd_AngleSpiFastLoopCount++;
  }
  else
  {
    if (MotorCdd_AngleFailStreak < 0xFFFFU)
    {
      MotorCdd_AngleFailStreak++;
    }
  }
}

void MotorCdd_FocPrepareOutputEnable(void)
{
  MotorFoc_CurrentLoopPreparePwmNeutral(&MotorCdd_FocContext);
  MotorCdd_AdcSynchronizePwmTriggerCounter();
  MotorFoc_CurrentLoopClearFault();
  MotorFoc_CurrentLoopArmStartupBlanking();
}

void MotorCdd_FocStopOutput(void)
{
  MotorFoc_CurrentLoopStop(&MotorCdd_FocContext);
}

void MotorCdd_FocClearFault(void)
{
  MotorFoc_CurrentLoopClearFault();
}

uint8 MotorCdd_FocHasFault(void)
{
  return MotorFoc_ProtObs.fault.active;
}

static void MotorCdd_ApplyLatestAngle(uint8 useForcedAngle, float32 forcedAngleRad)
{
  if (useForcedAngle != 0U)
  {
    /* Map forced rad ??8192-count index for sin/cos table (open-loop / zero-cal). */
    sint32 sidx = (sint32)(forcedAngleRad * MOTORFOC_SINCOS_RAD_TO_IDX);
    float32 angleRaw = (float32)((uint32)sidx & MOTORFOC_SINCOS_IDX_MASK);

    MotorFoc_SetAngleFromTle5012(&MotorCdd_FocContext, angleRaw, forcedAngleRad);
  }
  else if (MotorCdd_LatestAngle.valid != 0U)
  {
    /* Latest frame read in this fast loop: use it immediately. */
    MotorFoc_SetAngleFromTle5012(&MotorCdd_FocContext,
                                 MotorCdd_LatestAngle.angleDeg,
                                 MotorCdd_LatestAngle.angleRad);
  }
  else
  {
    /* Keep previous FOC angle until 1 ms path publishes the first sample. */
  }
}

static void MotorCdd_RunFocCurrentControl(float32 idRef,
                                          float32 iqRef,
                                          uint8 useForcedAngle,
                                          float32 forcedAngleRad)
{
  const MotorCdd_AdcPhysicalType* adcPhysical;

  if (Tle9180_Driver_GetState() != TLE9180_DRV_STATE_READY)
  {
    return;
  }

  if (MotorCdd_AdcIsCurrentOffsetReady() == 0U)
  {
    MotorCdd_AdcAccumulateCurrentOffset();
    return;
  }

  if (MotorCdd_IsOutputEnabled() == 0U)
  {
    return;
  }

  /* Closed-loop torque needs a validated encoder frame. A single failed frame
     is tolerated: keep the last valid angle and keep running; stop only when
     the sensor fails for MOTORCDD_FOC_ANGLE_FAIL_STOP_COUNT beats in a row. */
  if (useForcedAngle == 0U)
  {
    if (MotorCdd_LatestAngle.valid == 0U)
    {
      /* No valid frame yet (e.g. sensor boot blanking): wait for first frame. */
      return;
    }

    if (MotorCdd_AngleFailStreak >= MOTORCDD_FOC_ANGLE_FAIL_STOP_COUNT)
    {
      MotorCdd_FocStopOutput();
      return;
    }
  }

  adcPhysical = MotorCdd_GetAdcPhysical();
  MotorFoc_SetIdRef(&MotorCdd_FocContext, idRef);
  MotorFoc_SetIqRef(&MotorCdd_FocContext, iqRef);
  MotorCdd_ApplyLatestAngle(useForcedAngle, forcedAngleRad);

  MotorFoc_UpdateCurrentFromAdc(&MotorCdd_FocContext,
                                adcPhysical->iu_A,
                                adcPhysical->iv_A,
                                adcPhysical->iw_A,
                                adcPhysical->vinv_V);
  MotorFoc_UpdateRawCurrentForProtection(adcPhysical->iuRaw_A,
                                          adcPhysical->ivRaw_A,
                                          adcPhysical->iwRaw_A);
  MotorFoc_RunCurrentLoop(&MotorCdd_FocContext);
}

void MotorCdd_FocFastLoop(void)
{
  MotorMode_Type motorMode;
  float32 idRef;
  float32 iqRef;

  MotorCdd_FocLoopCounter++;

  motorMode = (MotorMode_Type)MotorCdd_CmdMirror.mode;
  idRef = MotorCdd_CmdMirror.idRef;
  iqRef = MotorCdd_CmdMirror.iqRef;


  /* Get the latest angle (TLE5012 or resolver); current loop uses it this beat. */
  MotorCdd_FocServiceAngleSensor();

  switch (motorMode)
  {
    case MOTOR_MODE_CALIBRATION:
      MotorZeroCal_FastLoopStep();
      /* Same as open-loop: do not keep a 2 A Id command while PWM is off or
         still in startup blanking, or the first enabled beat spikes the DC link. */
      if ((Tle9180_Driver_GetState() == TLE9180_DRV_STATE_READY) &&
          (MotorCdd_AdcIsCurrentOffsetReady() != 0U) &&
          (MotorCdd_IsOutputEnabled() != 0U) &&
          (MotorFoc_ProtObs.fault.active == 0U) &&
          (MotorFoc_ProtObs.cnt.startupBlankingLeft == 0U))
      {
        MotorZeroCal_RampAlignCurrentStep();
      }
      else
      {
        MotorZeroCal_IdRefA = 0.0F;
      }
      MotorCdd_RunFocCurrentControl(MotorZeroCal_GetAlignCurrentA(),
                                    0.0F,
                                    1U,
                                    MotorZeroCal_GetForcedAngleRad());
      break;

    case MOTOR_MODE_OPEN_LOOP:
      /* Ramp Id/Iq and advance forced angle only while the inverter is on.
         Otherwise ALIGN/RAMP finish with PWM off, then the first enabled beat
         sees IdRef already at 3 A 鈫� PI dumps voltage 鈫� 10 A+ spike and UV. */
      if (MotorCdd_IsOutputEnabled() != 0U)
      {
        MotorFoc_OpenLoop_FastLoopStep(idRef, iqRef);
      }
      else
      {
        MotorFoc_OpenLoop_IdRefOut = 0.0F;
        MotorFoc_OpenLoop_IqRefOut = 0.0F;
      }
      MotorCdd_RunFocCurrentControl(MotorFoc_OpenLoop_GetIdRefA(),
                                    MotorFoc_OpenLoop_GetIqRefA(),
                                    1U,
                                    MotorFoc_OpenLoop_GetForcedAngleRad());
      break;

    case MOTOR_MODE_FOC_SPEED:
      /* 1 ms speed loop sets idRef/iqRef in CmdMirror; run closed-loop FOC here. */
      MotorCdd_RunFocCurrentControl(idRef, iqRef, 0U, 0.0F);
      break;

    case MOTOR_MODE_FOC_CURRENT:
      /* Latest TLE5012 frame read above; run the current loop on it directly. */
      MotorCdd_RunFocCurrentControl(0, iqRef, 0U, 0.0F);
      break;

    case MOTOR_MODE_STOP:
      MotorCdd_CmdMirror.idRef=0;
      MotorCdd_CmdMirror.iqRef=0;

      MotorCdd_FocStopOutput();
      break;

    case MOTOR_MODE_CALIBRATION_ERASE:
    	break;
    case MOTOR_MODE_CALIBRATION_SAVE:
    	break;
    case MOTOR_MODE_IDLE:
        MotorCdd_CmdMirror.idRef=0;
        MotorCdd_CmdMirror.iqRef=0;
        break;
    default:

      break;
  }

  UartTest_CaptureFromFoc();
}

