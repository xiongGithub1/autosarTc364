#include "MotorFoc_Config.h"
#include "MotorFoc_Types.h"
#include "MotorTune.h"
#include "MotorCdd_Foc.h"
#include "DsadcRdc.h"
#include "Tle5012bd_Driver.h"

#define MOTORTUNE_DEFAULT_MOTOR_PP        (4U)
#define MOTORTUNE_DEFAULT_SENSOR_PP       (1U)
#define MOTORTUNE_OL_ALIGN_HOLD_TICKS     (3000U)
#define MOTORTUNE_OL_ACCEL_TICKS          (100U)
#define MOTORTUNE_OL_ALIGN_CURRENT_A      (1.0F)
#define MOTORTUNE_OL_CURRENT_RAMP_A       (0.002F)
#define MOTORTUNE_OL_CURRENT_LIMIT_A      (20.0F)
#define MOTORTUNE_OL_TARGET_ANGLE_STEP    (1U)
#define MOTORTUNE_SPEED_LPF_ALPHA         (0.05F)
#define MOTORTUNE_ZC_ID_TARGET_A          (10.0F)
#define MOTORTUNE_ZC_ID_RAMP_A            (0.001F)

volatile MotorTune_Type MotorTune =
{
  /* motor */
  { MOTORTUNE_DEFAULT_MOTOR_PP },
  /* angle: TLE5012, sensor pole pairs 1, reversed 0, offset 0 */
  { MOTORTUNE_ANGLE_SRC_TLE5012, MOTORTUNE_DEFAULT_SENSOR_PP, 0U, 0U },
  /* openLoop */
  {
    0U, 0.0F, MOTORTUNE_OL_ALIGN_CURRENT_A, 0.0F, MOTORTUNE_OL_CURRENT_RAMP_A,
    MOTORTUNE_OL_ALIGN_HOLD_TICKS, MOTORTUNE_OL_ACCEL_TICKS, 1U
  },
  /* cmd: MANUAL, openLoop off, 20 A, IF_TstCmd idle / output enable / zeros */
  {
    0U, 0U, MOTORTUNE_OL_CURRENT_LIMIT_A,
    { 0U, 1U, 0.0F, 0.0F, 0.0F, 0.0F }
  },
  /* speed */
  { MOTORTUNE_SPEED_LPF_ALPHA },
  /* zeroCal set */
  { MOTORTUNE_ZC_ID_TARGET_A, MOTORTUNE_ZC_ID_RAMP_A },
  /* openLoopObs: target step starts at 1 */
  { 0U, 0UL, 0U, 0U, MOTORTUNE_OL_TARGET_ANGLE_STEP, 0.0F, 0.0F, 0.0F, 0.0F },
  /* cmdObs */
  { 0.0F, 0.0F, 0.0F },
  /* zeroCalObs: nvLastResult = NVM_REQ_NOT_OK (1) */
  {
    0U, 0U, 0U, 0U, 0U, 0U, 0U,
    0UL, 0UL, 0UL, 0.0F,
    0U, 0U, 0U, 0U, 0U, 0U, 0U, 1U, 0U, 0UL, 0U
  },
  /* statusObs */
  { 0UL, 0UL, 0U, 0U }
};

static void MotorTune_ApplySet(void)
{
  uint8 motorPp = MotorTune.motor.polePairs;
  uint8 sensorPp = MotorTune.angle.sensorPolePairs;

  if (motorPp == 0U)
  {
    motorPp = 1U;
    MotorTune.motor.polePairs = 1U;
  }
  if (sensorPp == 0U)
  {
    sensorPp = 1U;
    MotorTune.angle.sensorPolePairs = 1U;
  }

  /* Angle source is MotorTune.angle.source via MotorCdd_AngleSource. */
  MotorCdd_FocContext.motor.polePairs = motorPp;
  Tle5012bd_Sensor.polePairs = motorPp;
  Tas2143.polePairs = motorPp;
  Tas2143.sensorPolePairs = sensorPp;
  Tas2143.reversed = MotorTune.angle.reversed;
}

static void MotorTune_UpdateObs(void)
{
  MotorTune.angle.offset8192 = Tas2143.offset8192;
  MotorTune.statusObs.outputEnabled = MotorCdd_IsOutputEnabled();
}

void MotorTune_Init(void)
{
  MotorTune.motor.polePairs = MOTORTUNE_DEFAULT_MOTOR_PP;

  MotorTune.angle.source = MOTORTUNE_ANGLE_SRC_TLE5012;
  MotorTune.angle.sensorPolePairs = MOTORTUNE_DEFAULT_SENSOR_PP;
  MotorTune.angle.reversed = 0U;
  MotorTune.angle.offset8192 = 0U;

  MotorTune.openLoop.direction = 0U;
  MotorTune.openLoop.targetRpm = 0.0F;
  MotorTune.openLoop.alignCurrentA = MOTORTUNE_OL_ALIGN_CURRENT_A;
  MotorTune.openLoop.alignAngleDeg = 0.0F;
  MotorTune.openLoop.currentRampStepA = MOTORTUNE_OL_CURRENT_RAMP_A;
  MotorTune.openLoop.alignHoldTicks = MOTORTUNE_OL_ALIGN_HOLD_TICKS;
  MotorTune.openLoop.accelTicks = MOTORTUNE_OL_ACCEL_TICKS;
  MotorTune.openLoop.stepDivider = 1U;

  MotorTune.cmd.source = 0U;
  MotorTune.cmd.openLoopEnable = 0U;
  MotorTune.cmd.openLoopCurrentLimitA = MOTORTUNE_OL_CURRENT_LIMIT_A;
  MotorTune.cmd.tst.TST_MotorModeReq = (Rte_DT_IF_TstCmd_0)MOTOR_MODE_IDLE;
  MotorTune.cmd.tst.TST_OutputEnable = TRUE;
  MotorTune.cmd.tst.TST_TargetId = 0.0F;
  MotorTune.cmd.tst.TST_TargetIq = 0.0F;
  MotorTune.cmd.tst.TST_TargetPos = 0.0F;
  MotorTune.cmd.tst.TST_TargetSpeed = 0.0F;

  MotorTune.speed.measLpfAlpha = MOTORTUNE_SPEED_LPF_ALPHA;
  MotorTune.zeroCal.idTargetA = MOTORTUNE_ZC_ID_TARGET_A;
  MotorTune.zeroCal.idRampStepA = MOTORTUNE_ZC_ID_RAMP_A;

  MotorTune.openLoopObs.stage = 0U;
  MotorTune.openLoopObs.stageCounter = 0UL;
  MotorTune.openLoopObs.angleRaw = 0U;
  MotorTune.openLoopObs.activeAngleStep = 0U;
  MotorTune.openLoopObs.targetAngleStep = MOTORTUNE_OL_TARGET_ANGLE_STEP;
  MotorTune.openLoopObs.forcedAngleRad = 0.0F;
  MotorTune.openLoopObs.idRefOut = 0.0F;
  MotorTune.openLoopObs.iqRefOut = 0.0F;
  MotorTune.openLoopObs.estRpm = 0.0F;

  MotorTune.cmdObs.idOut = 0.0F;
  MotorTune.cmdObs.iqOut = 0.0F;
  MotorTune.cmdObs.measRpm = 0.0F;

  MotorTune.zeroCalObs.state = 0U;
  MotorTune.zeroCalObs.stage = 0U;
  MotorTune.zeroCalObs.fault = 0U;
  MotorTune.zeroCalObs.startReject = 0U;
  MotorTune.zeroCalObs.calibrated = 0U;
  MotorTune.zeroCalObs.retryCount = 0U;
  MotorTune.zeroCalObs.angBase = 0U;
  MotorTune.zeroCalObs.elapsedMs = 0UL;
  MotorTune.zeroCalObs.timerMs = 0UL;
  MotorTune.zeroCalObs.alignWaitMs = 0UL;
  MotorTune.zeroCalObs.idRefA = 0.0F;
  MotorTune.zeroCalObs.dflashValid = 0U;
  MotorTune.zeroCalObs.dflashReadComplete = 0U;
  MotorTune.zeroCalObs.nvDirty = 0U;
  MotorTune.zeroCalObs.nvSaveRequest = 0U;
  MotorTune.zeroCalObs.nvReadPending = 0U;
  MotorTune.zeroCalObs.nvWritePending = 0U;
  MotorTune.zeroCalObs.nvLastOp = 0U;
  MotorTune.zeroCalObs.nvLastResult = 1U;
  MotorTune.zeroCalObs.nvLastApiRet = 0U;
  MotorTune.zeroCalObs.nvPendingTicks = 0UL;
  MotorTune.zeroCalObs.spiBusy = 0U;

  MotorTune.statusObs.mainCounter = 0UL;
  MotorTune.statusObs.outputBlockedCount = 0UL;
  MotorTune.statusObs.outputEnabled = 0U;
  MotorTune.statusObs.canCmdLastSts = 0U;

  MotorTune_ApplySet();
  MotorTune_UpdateObs();
}

void MotorTune_MainFunction(void)
{
  MotorTune_ApplySet();
}

void MotorTune_MainFunctionEnd(void)
{
  MotorTune_UpdateObs();
}

void MotorFoc_ConfigInit(MotorFoc_MotorParamType* motor)
{
  motor->rs = 0.0225F;
  motor->lm = 0.000038F;
  motor->polePairs = MOTORTUNE_DEFAULT_MOTOR_PP; /* runtime master: MotorTune.motor.polePairs */
  /* 400 Hz: stronger than 200 Hz (tracking), quieter than 600 Hz (less PWM chatter). */
  motor->w_i_dq = 2513.2741F; /* 2*pi*400 */
  motor->w_speed = 628.0F;
}

void MotorFoc_ConfigInitContext(MotorFoc_ContextType* ctx)
{
  MotorFoc_ConfigInit(&ctx->motor);

  ctx->i_motor.vdcMax = 18.0F;
  ctx->i_motor.vdc = 12.0F;
  ctx->Tpwm.Tpwm = MOTORFOC_PWM_PERIOD_TICKS;
  ctx->Tpwm.pwmMinTimes = 0.99F;
  ctx->Tpwm.pwmMinTimesMax = (uint32)(ctx->Tpwm.Tpwm * 0.5F * ctx->Tpwm.pwmMinTimes);
  ctx->Tpwm.pwmMinTimesMin = (uint32)(ctx->Tpwm.Tpwm * 0.5F * (1.0F - ctx->Tpwm.pwmMinTimes));
  ctx->speedControl.measSpeedRPM = 0.0F;
  ctx->speedControl.refSpeedRPM = 0.0F;
  ctx->speedControl.RefIq = 0.0F;
  ctx->idqRef.real = 0.0F;
  ctx->idqRef.imag = 0.0F;
}
