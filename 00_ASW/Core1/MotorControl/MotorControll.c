/**********************************************************************************************************************
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *             File:  MotorControll.c
 *           Config:  last364.dpa
 *        SW-C Type:  MotorControll
 *
 *        Generator:  MICROSAR RTE Generator Version 4.29.0
 *                    RTE Core Version 1.29.0
 *          License:  CBD2200508
 *
 *      Description:  C-Code implementation template for SW-C <MotorControll>
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of version logging area >>                DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

/* PRQA S 0777, 0779 EOF */ /* MD_MSR_Rule5.1, MD_MSR_Rule5.2 */
/* PRQA S 0857 EOF */ /* MD_MSR_Dir1.1 */
/* PRQA S 0614 EOF */ /* MD_Rte_TestCode */

/* PRQA S 3109 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3112 EOF */ /* MD_Rte_TestCode */
/* PRQA S 2982 EOF */ /* MD_Rte_TestCode */
/* PRQA S 2983 EOF */ /* MD_Rte_TestCode */
/* PRQA S 2880 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3203 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3205 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3206 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3218 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3229 EOF */ /* MD_Rte_TestCode */
/* PRQA S 2002 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3334 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3417 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3426 EOF */ /* MD_Rte_TestCode */

/* ===================================================================================================================
 *  电机模式状态机（1 ms，Core1 MotorTask）
 *    1) 命令源：MANUAL 时 UDE 写 MotorControll_TstCmd，CAN 时用 SG_G_TstCmd 覆盖
 *    2) 读反馈：母线电压、机械转速、零点标定状态
 *    3) 模式切换 / 电流参考
 *    4) 经 IF_TstCmd 下发模式、OutputEnable、Id/Iq/位置/转速。逆变器开关由 MotorCdd 执行。
 * =================================================================================================================== */

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of version logging area >>                  DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

#include "Rte_MotorControll.h"


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of include and declaration area >>        DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

#include "MotorControll.h"
#include "MotorCdd_Foc.h"
#include "MotorFoc_SpeedLoop.h"
#include "MotorZeroCal.h"
#include "MotorFoc_OpenLoop.h"
#include "MotorFoc_CurrentLoop.h"
#include "Tle5012bd_Driver.h"

#define MOTORCONTROLL_CAL_VDC_STABLE_MS                     (200U)

static uint16 MotorControll_CalVdcStableMs = 0U;
static MotorMode_Type MotorControll_PrevMotorMode = MOTOR_MODE_DEFAULT;

static void MotorControll_ApplyCommandSource(void);
static void MotorControll_ConsumeCalibrationResult(void);
static void MotorControll_PublishTstCmdForward(MotorMode_Type motorMode);
static void MotorControll_UpdateFeedbackObservation(void);
static float32 MotorControll_ClampFloat(float32 value, float32 min, float32 max);
static void MotorControll_ComputeCurrentRefs(MotorMode_Type motorMode);
static uint8 MotorControll_TryStartCalibration(void);
static void MotorControll_HandleModeTransition(MotorMode_Type motorMode,
                                               MotorMode_Type* activeMode);

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of include and declaration area >>          DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/


/**********************************************************************************************************************
 *
 * Used AUTOSAR Data Types
 *
 **********************************************************************************************************************
 *
 * Primitive Types:
 * ================
 * Rte_DT_IF_TstCmd_0: Integer in interval [0...7]
 * Rte_DT_SG_G_TstCmd_0: Integer in interval [0...7]
 * boolean: Boolean (standard type)
 * boolean (MotorSw): Boolean (standard type)
 * boolean (Tle9180_ov_Fault): Boolean (standard type)
 * float32: Real in interval [-FLT_MAX...FLT_MAX] with single precision (standard type)
 * float32 (ElecAngle): Real in interval [-FLT_MAX...FLT_MAX] with single precision (standard type)
 * float32 (Id_act): Real in interval [-FLT_MAX...FLT_MAX] with single precision (standard type)
 * float32 (Id_ref): Real in interval [-FLT_MAX...FLT_MAX] with single precision (standard type)
 * float32 (Iq_act): Real in interval [-FLT_MAX...FLT_MAX] with single precision (standard type)
 * float32 (Iq_ref): Real in interval [-FLT_MAX...FLT_MAX] with single precision (standard type)
 * float32 (Iu_A): Real in interval [-FLT_MAX...FLT_MAX] with single precision (standard type)
 * float32 (Iv_A): Real in interval [-FLT_MAX...FLT_MAX] with single precision (standard type)
 * float32 (Iw_A): Real in interval [-FLT_MAX...FLT_MAX] with single precision (standard type)
 * float32 (MechRpm): Real in interval [-FLT_MAX...FLT_MAX] with single precision (standard type)
 * float32 (motorBusV): Real in interval [-FLT_MAX...FLT_MAX] with single precision (standard type)
 * mos1_TemperatureType (mos_TemperatureType): Real in interval [-FLT_MAX...FLT_MAX] with single precision
 * sint16: Integer in interval [-32768...32767] (standard type)
 * sint8: Integer in interval [-128...127] (standard type)
 * uint16: Integer in interval [0...65535] (standard type)
 * uint16 (OriginAngle): Integer in interval [0...65535] (standard type)
 * uint16 (VoltageMvType): Integer in interval [0...65535] (standard type)
 * uint8 (MotorMd): Integer in interval [0...255] (standard type)
 *
 * Enumeration Types:
 * ==================
 * uint8: Enumeration of integer in interval [0...255] with enumerators
 *   Cx00_Idle (0U)
 *   Cx01_Stop (1U)
 *   Cx02_FocSpeed (2U)
 *   Cx03_FocCurrent (3U)
 *   Cx04_OpenLoop (4U)
 *   Cx05_Calibration (5U)
 *   Cx06_CalibrationErase (6U)
 *   Cx07_CalibrationSave (7U)
 *
 * Record Types:
 * =============
 * IF_TstCmd: Record with elements
 *   TST_MotorModeReq of type Rte_DT_IF_TstCmd_0
 *   TST_OutputEnable of type boolean
 *   TST_TargetId of type float32
 *   TST_TargetIq of type float32
 *   TST_TargetPos of type float32
 *   TST_TargetSpeed of type float32
 * IoHwAb_AdcValuesCore0Type: Record with elements
 *   kl15_Voltage of type uint16
 *   mos1_TempVoltage of type uint16
 *   mos2_TempVoltage of type uint16
 * IoHwAb_AdcValuesCore1Type: Record with elements
 *   PressureValue1 of type uint16
 *   PressureValue2 of type uint16
 * MosTemp_ValuesType: Record with elements
 *   mos1_Temp_dgrC of type mos1_TemperatureType
 *   mos2_Temp_dgrC of type mos1_TemperatureType
 * Pressure_ValuesType: Record with elements
 *   PressureValue1 of type float32
 *   PressureValue2 of type float32
 * SG_G_DbgElec: Record with elements
 *   EMB_Dbg_ActualId of type sint8
 *   EMB_Dbg_ActualIq of type sint8
 *   EMB_Dbg_TargetId of type sint8
 *   EMB_Dbg_TargetIq of type sint8
 *   EMB_Dbg_Ud of type sint8
 *   EMB_Dbg_Uq of type sint8
 * SG_G_DbgSupply: Record with elements
 *   EMB_Dbg_KL15_Vol of type uint16
 *   EMB_Dbg_KL30_Vol of type uint16
 * SG_G_DbgTemp: Record with elements
 *   EMB_Dbg_MCUTemp of type uint8
 *   EMB_Dbg_MosTemp of type uint8
 *   EMB_Dbg_MotorTemp of type uint8
 * SG_G_MotorFbk: Record with elements
 *   EMB_ActualId of type sint16
 *   EMB_ActualIq of type sint16
 *   EMB_ActualPos of type sint16
 *   EMB_ActualSpeed of type sint16
 *   EMB_ElectricAngle of type sint16
 *   EMB_Ud of type sint16
 *   EMB_Uq of type sint16
 *   EMB_Vbus of type uint16
 * SG_G_TempSns: Record with elements
 *   EMB_MCUTemp of type uint8
 *   EMB_MosTemp of type uint8
 *   EMB_MotorTemp of type uint8
 * SG_G_TstCmd: Record with elements
 *   TST_MotorModeReq of type Rte_DT_SG_G_TstCmd_0
 *   TST_OutputEnable of type boolean
 *   TST_TargetId of type sint8
 *   TST_TargetIq of type sint8
 *   TST_TargetPos of type sint16
 *   TST_TargetSpeed of type sint16
 *
 *********************************************************************************************************************/


#define MotorControll_START_SEC_CODE
#include "MotorControll_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

/**********************************************************************************************************************
 *
 * Runnable Entity Name: MotorControll_Init
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed once after the RTE is started
 *
 *********************************************************************************************************************/
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of documentation area >>                  DO NOT CHANGE THIS COMMENT!
 * Symbol: MotorControll_Init_doc
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of documentation area >>                    DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

FUNC(void, MotorControll_CODE) MotorControll_Init(void) /* PRQA S 0624, 3206 */ /* MD_Rte_0624, MD_Rte_3206 */
{
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of runnable implementation >>             DO NOT CHANGE THIS COMMENT!
 * Symbol: MotorControll_Init
 *********************************************************************************************************************/

  MotorTune_Init();
  MotorControll_CanCmdLastSts = RTE_E_INVALID;
  MotorControll_PrevMotorMode = MOTOR_MODE_DEFAULT;
  MotorControll_CalVdcStableMs = 0U;

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of runnable implementation >>               DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
}

/**********************************************************************************************************************
 *
 * Runnable Entity Name: MotorControll_MainFunction
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed if at least one of the following trigger conditions occurred:
 *   - triggered on TimingEvent every 1ms
 *
 **********************************************************************************************************************
 *
 * Input Interfaces:
 * =================
 *   Explicit S/R API:
 *   -----------------
 *   Std_ReturnType Rte_Read_Pp_MotorDcBusVoltage_Vbus(float32 *data)
 *   Std_ReturnType Rte_Read_Pp_MotorElectricalAngle_ElectricAngle(float32 *data)
 *   Std_ReturnType Rte_Read_Pp_MotorFaultStatus_tle9180_Ov_Fault(boolean *data)
 *   Std_ReturnType Rte_Read_SG_G_TstCmd_SG_G_TstCmd(SG_G_TstCmd *data)
 *
 * Output Interfaces:
 * ==================
 *   Explicit S/R API:
 *   -----------------
 *   Std_ReturnType Rte_Write_IF_TstCmd_SG_G_TstCmd(const IF_TstCmd *data)
 *
 *********************************************************************************************************************/
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of documentation area >>                  DO NOT CHANGE THIS COMMENT!
 * Symbol: MotorControll_MainFunction_doc
 *********************************************************************************************************************/

/* 命令源 → 标定结果 → 模式 → 电流参考 → IF_TstCmd。
   逆变器开关由同周期先跑的 MotorCdd_ApplyOutputGate 根据上一拍命令执行。 */

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of documentation area >>                    DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

FUNC(void, MotorControll_CODE) MotorControll_MainFunction(void) /* PRQA S 0624, 3206 */ /* MD_Rte_0624, MD_Rte_3206 */
{
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of runnable implementation >>             DO NOT CHANGE THIS COMMENT!
 * Symbol: MotorControll_MainFunction
 *********************************************************************************************************************/

  MotorMode_Type motorMode;

  MotorTune_MainFunction();
  MotorControll_MainCounter++;

  MotorControll_ApplyCommandSource();
  MotorControll_ConsumeCalibrationResult();

  motorMode = (MotorControll_OpenLoopEnable != 0U) ?
              MOTOR_MODE_OPEN_LOOP : (MotorMode_Type)MotorControll_TstCmd.TST_MotorModeReq;

  MotorControll_UpdateFeedbackObservation();
  MotorControll_HandleModeTransition(motorMode, &motorMode);
  MotorControll_ComputeCurrentRefs(motorMode);

  /* Id/Iq are the values after the speed loop and calibration. */
  MotorControll_PublishTstCmdForward(motorMode);

  MotorControll_PrevMotorMode = motorMode;
  MotorTune_MainFunctionEnd();

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of runnable implementation >>               DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
}


#define MotorControll_STOP_SEC_CODE
#include "MotorControll_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of function definition area >>            DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

#define MotorControll_START_SEC_CODE
#include "MotorControll_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

/* MANUAL：保持 UDE 写的 TstCmd；CAN：用 SG_G_TstCmd 覆盖。OpenLoopEnable 仍可强制开环。 */
static void MotorControll_ApplyCommandSource(void)
{
  SG_G_TstCmd canCmd;
  uint8 modeReq;

  if (MotorControll_CmdSource != MOTORCONTROLL_CMD_SRC_CAN)
  {
    return;
  }

  MotorControll_CanCmdLastSts = Rte_Read_SG_G_TstCmd_SG_G_TstCmd(&canCmd);
  if (MotorControll_CanCmdLastSts != RTE_E_OK)
  {
    return;
  }

  modeReq = (uint8)canCmd.TST_MotorModeReq;
  if (modeReq > (uint8)MOTOR_MODE_CALIBRATION_SAVE)
  {
    modeReq = (uint8)MOTOR_MODE_IDLE;
  }

  MotorControll_TstCmd.TST_MotorModeReq = modeReq;
  MotorControll_TstCmd.TST_OutputEnable = canCmd.TST_OutputEnable;
  /* DBC: TST_TargetId/Iq factor=1 [A], TST_TargetSpeed factor=1 [rpm] */
  MotorControll_TstCmd.TST_TargetId = (float32)canCmd.TST_TargetId;
  MotorControll_TstCmd.TST_TargetIq = (float32)canCmd.TST_TargetIq;
  MotorControll_TstCmd.TST_TargetSpeed = (float32)canCmd.TST_TargetSpeed;
  MotorControll_TstCmd.TST_TargetPos = (float32)canCmd.TST_TargetPos;
}

static void MotorControll_ConsumeCalibrationResult(void)
{
  if (MotorZeroCal_State == MOTORZEROCAL_STATE_DONE)
  {
    if (MotorControll_TstCmd.TST_MotorModeReq == (Rte_DT_IF_TstCmd_0)MOTOR_MODE_CALIBRATION)
    {
      MotorControll_TstCmd.TST_MotorModeReq = (Rte_DT_IF_TstCmd_0)MOTOR_MODE_STOP;
    }
    MotorZeroCal_State = MOTORZEROCAL_STATE_IDLE;
  }
  else if (MotorZeroCal_State == MOTORZEROCAL_STATE_FAULT)
  {
    MotorControll_TstCmd.TST_MotorModeReq = (Rte_DT_IF_TstCmd_0)MOTOR_MODE_IDLE;
    MotorZeroCal_State = MOTORZEROCAL_STATE_IDLE;
  }
  else
  {
    /* IDLE / RUNNING / SAVING */
  }
}

static void MotorControll_PublishTstCmdForward(MotorMode_Type motorMode)
{
  IF_TstCmd fwd;

  fwd.TST_MotorModeReq = (Rte_DT_IF_TstCmd_0)motorMode;
  fwd.TST_OutputEnable = MotorControll_TstCmd.TST_OutputEnable;
  fwd.TST_TargetId = MotorControll_IdRefOut;
  fwd.TST_TargetIq = MotorControll_IqRefOut;
  fwd.TST_TargetPos = MotorControll_TstCmd.TST_TargetPos;
  fwd.TST_TargetSpeed = MotorControll_TstCmd.TST_TargetSpeed;

  (void)Rte_Write_IF_TstCmd_SG_G_TstCmd(&fwd);
}

static void MotorControll_UpdateFeedbackObservation(void)
{
  /* No RTE speed port is wired. The speed loop uses this mechanical rpm. */
  MotorControll_SensorMechanicalRpm = Tle5012bd_Driver_GetMechanicalRpm();
}

static float32 MotorControll_ClampFloat(float32 value, float32 min, float32 max)
{
  if (value > max)
  {
    return max;
  }
  if (value < min)
  {
    return min;
  }
  return value;
}

static uint8 MotorControll_TryStartCalibration(void)
{
  float32 vbus = 0.0F;
  float32 minVdc;

  (void)Rte_Read_Pp_MotorDcBusVoltage_Vbus(&vbus);
  minVdc = MotorFoc_ProtObs.cfg.minVdcRunV;
  if (minVdc < 0.0F)
  {
    minVdc = 0.0F;
  }

  if (vbus < (minVdc + 1.0F))
  {
    MotorControll_CalVdcStableMs = 0U;
    MotorZeroCal_StartRejectReason = MOTORZEROCAL_START_REJECT_VDC_LOW;
    return 0U;
  }

  if (MotorControll_CalVdcStableMs < MOTORCONTROLL_CAL_VDC_STABLE_MS)
  {
    MotorControll_CalVdcStableMs++;
    MotorZeroCal_StartRejectReason = MOTORZEROCAL_START_REJECT_VDC_STABILIZING;
    return 0U;
  }

  if (MotorZeroCal_CanStart() == 0U)
  {
    return 0U;
  }

  MotorZeroCal_Start();
  return 1U;
}

/* 按模式生成 Id/Iq 参考：
   - OPEN_LOOP  ：外部命令 Id/Iq 限幅到 OpenLoopCurrentLimitA（斜坡由快速环开环状态机执行）
   - FOC_SPEED  ：运行速度环（1ms）产生 Iq
   - FOC_CURRENT：直接透传 Id/Iq 命令
   - CALIBRATION：使用零点标定的对齐电流 Id
   其余模式参考为 0。 */
static void MotorControll_ComputeCurrentRefs(MotorMode_Type motorMode)
{
  float32 idRef = 0.0F;
  float32 iqRef = 0.0F;

  switch (motorMode)
  {
    case MOTOR_MODE_CALIBRATION:
      idRef = MotorZeroCal_GetAlignCurrentA();
      iqRef = 0.0F;
      break;

    case MOTOR_MODE_CALIBRATION_ERASE:
    case MOTOR_MODE_CALIBRATION_SAVE:
      idRef = 0.0F;
      iqRef = 0.0F;
      break;

    case MOTOR_MODE_OPEN_LOOP:
    {
      float32 currentLimit = MotorControll_OpenLoopCurrentLimitA;
      float32 idTarget;
      float32 iqTarget;

      if (currentLimit < 0.0F)
      {
        currentLimit = -currentLimit;
      }
      idTarget = MotorControll_ClampFloat(MotorControll_TstCmd.TST_TargetId,
                                          -currentLimit,
                                          currentLimit);
      iqTarget = MotorControll_ClampFloat(MotorControll_TstCmd.TST_TargetIq,
                                          -currentLimit,
                                          currentLimit);
      /* Fast-loop open-loop state machine performs the only current reference ramp. */
      idRef = idTarget;
      iqRef = iqTarget;
      break;
    }

    case MOTOR_MODE_FOC_SPEED:
      MotorCdd_FocContext.speedControl.refSpeedRPM = MotorControll_TstCmd.TST_TargetSpeed;
      MotorFoc_RunSpeedLoop(&MotorCdd_FocContext, MotorControll_SensorMechanicalRpm);
      idRef = 0.0F;
      iqRef = MotorCdd_FocContext.speedControl.RefIq;
      break;

    case MOTOR_MODE_FOC_CURRENT:
      idRef = MotorControll_TstCmd.TST_TargetId;
      iqRef = MotorControll_TstCmd.TST_TargetIq;
      break;

    case MOTOR_MODE_STOP:
    case MOTOR_MODE_IDLE:
    default:
      idRef = 0.0F;
      iqRef = 0.0F;
      break;
  }

  MotorControll_IdRefOut = idRef;
  MotorControll_IqRefOut = iqRef;
}

/* 模式切换动作（仅在模式变化或标定重试时执行）：
   - 进入 CALIBRATION：检查 VDC 稳定/标定条件，不满足回 IDLE
   - CALIBRATION_ERASE / SAVE：擦除/保存 DFlash，随后回 IDLE
   - 进入 OPEN_LOOP：复位开环状态机。故障由 CDD 在模式沿上清除 */
static void MotorControll_HandleModeTransition(MotorMode_Type motorMode,
                                               MotorMode_Type* activeMode)
{
  if (motorMode != MotorControll_PrevMotorMode)
  {
    if (motorMode == MOTOR_MODE_CALIBRATION)
    {
      if (MotorControll_TryStartCalibration() == 0U)
      {
        if (MotorZeroCal_StartRejectReason == MOTORZEROCAL_START_REJECT_VDC_LOW)
        {
          MotorControll_TstCmd.TST_MotorModeReq = (Rte_DT_IF_TstCmd_0)MOTOR_MODE_IDLE;
          *activeMode = MOTOR_MODE_IDLE;
        }
      }
    }
    else if (motorMode == MOTOR_MODE_CALIBRATION_ERASE)
    {
      MotorZeroCal_Erase();
      MotorControll_TstCmd.TST_MotorModeReq = (Rte_DT_IF_TstCmd_0)MOTOR_MODE_IDLE;
      *activeMode = MOTOR_MODE_IDLE;
    }
    else if (motorMode == MOTOR_MODE_CALIBRATION_SAVE)
    {
      MotorZeroCal_SaveToFlash();
      MotorControll_TstCmd.TST_MotorModeReq = (Rte_DT_IF_TstCmd_0)MOTOR_MODE_IDLE;
      *activeMode = MOTOR_MODE_IDLE;
    }
    else if (motorMode == MOTOR_MODE_OPEN_LOOP)
    {
      MotorFoc_OpenLoop_Reset();
      MotorControll_IdRefOut = 0.0F;
      MotorControll_IqRefOut = 0.0F;
    }
    else if (motorMode == MOTOR_MODE_FOC_SPEED)
    {
      MotorFoc_SpeedLoopInit(&MotorCdd_FocContext);
    }
    else
    {
      MotorControll_CalVdcStableMs = 0U;
    }
  }
  else if (motorMode == MOTOR_MODE_CALIBRATION)
  {
    if ((MotorZeroCal_State != MOTORZEROCAL_STATE_RUNNING) &&
        (MotorZeroCal_State != MOTORZEROCAL_STATE_SAVING))
    {
      if (MotorControll_TryStartCalibration() == 0U)
      {
        if (MotorZeroCal_StartRejectReason == MOTORZEROCAL_START_REJECT_VDC_LOW)
        {
          MotorControll_TstCmd.TST_MotorModeReq = (Rte_DT_IF_TstCmd_0)MOTOR_MODE_IDLE;
          *activeMode = MOTOR_MODE_IDLE;
        }
      }
    }
  }
  else
  {
    MotorControll_CalVdcStableMs = 0U;
  }
}

#define MotorControll_STOP_SEC_CODE
#include "MotorControll_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of function definition area >>              DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of removed code area >>                   DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of removed code area >>                     DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

/**********************************************************************************************************************
 MISRA 2012 violations and justifications
 *********************************************************************************************************************/

/* module specific MISRA deviations:
   MD_Rte_0315:  MISRA rule: Dir1.1
     Reason:     Pointer cast to void because generic access is necessary.
     Risk:       No functional risk. Only a cast to uint8* is performed.
     Prevention: Not required.

   MD_Rte_0624:  MISRA rule: Rule8.3
     Reason:     This MISRA violation is a consequence from the RTE requirements [SWS_Rte_01007] [SWS_Rte_01150].
                 The typedefs are never used in the same context.
     Risk:       No functional risk. Only a cast to uint8* is performed.
     Prevention: Not required.

   MD_Rte_2987:  MISRA rule: Rule2.2
     Reason:     Used to simplify code generation.
     Risk:       No functional risk. There is no side effect.
     Prevention: Not required.

   MD_Rte_3206:  MISRA rule: Rule2.7
     Reason:     The parameter are not used by the code in all possible code variants.
     Risk:       No functional risk.
     Prevention: Not required.

   MD_Rte_3226:  MISRA rule: Rule13.4
     Reason:     Needed for function like macro to do arithmetic operations in sub macros
     Risk:       No functional risk.
     Prevention: Not required.

   MD_Rte_TestCode:
     Reason:     This justification is used as summary justification for all deviations caused by wrong analysis tool results.
                 The used analysis tool QAC 9.0 sometimes creates wrong messages. Those deviations are no issues in the RTE code.
     Risk:       No functional risk.
     Prevention: Not required.

*/
