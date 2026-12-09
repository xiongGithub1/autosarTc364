/**********************************************************************************************************************
 *  MotorTune.h — one UDE symbol for motor command, tunables and observations
 *
 *  UDE: add only "MotorTune"
 *    Set  = writable
 *    Obs  = observe; these fields are the live variables
 *
 *  Defaults match this project: motor pole pairs 4, sensor pole pairs 1,
 *  angle source TLE5012. Angle scaling is unchanged.
 *  angle.offset8192 is copied from Tas2143 for watching. Calibration still
 *  owns Tas2143.offset8192.
 **********************************************************************************************************************/
#ifndef MOTORTUNE_H
#define MOTORTUNE_H

#include "Std_Types.h"
#include "Rte_Type.h"
#include "MotorMode.h"

#define MOTORTUNE_ANGLE_SRC_TLE5012   (0U)
#define MOTORTUNE_ANGLE_SRC_RESOLVER  (1U)

typedef struct
{
  uint8 polePairs;              /* motor electrical, default 4 */
} MotorTune_MotorSetType;

typedef struct
{
  uint8 source;                 /* 0 = TLE5012, 1 = resolver */
  uint8 sensorPolePairs;        /* magnet ring, this project default 1 */
  uint8 reversed;
  uint16 offset8192;            /* observe: Tas2143.offset8192 */
} MotorTune_AngleSetType;

typedef struct
{
  uint8 direction;
  float32 targetRpm;
  float32 alignCurrentA;
  float32 alignAngleDeg;
  float32 currentRampStepA;
  uint16 alignHoldTicks;
  uint16 accelTicks;
  uint16 stepDivider;
} MotorTune_OpenLoopSetType;

typedef struct
{
  uint8 stage;
  uint32 stageCounter;
  uint16 angleRaw;
  uint16 activeAngleStep;
  uint16 targetAngleStep;
  float32 forcedAngleRad;
  float32 idRefOut;
  float32 iqRefOut;
  float32 estRpm;
} MotorTune_OpenLoopObsType;

typedef struct
{
  uint8 source;                 /* 0 = MANUAL, 1 = CAN */
  uint8 openLoopEnable;
  float32 openLoopCurrentLimitA;
  IF_TstCmd tst;
} MotorTune_CmdSetType;

typedef struct
{
  float32 idOut;
  float32 iqOut;
  float32 measRpm;
} MotorTune_CmdObsType;

typedef struct
{
  float32 measLpfAlpha;
} MotorTune_SpeedSetType;

typedef struct
{
  float32 idTargetA;
  float32 idRampStepA;
} MotorTune_ZeroCalSetType;

typedef struct
{
  uint8 state;
  uint8 stage;
  uint8 fault;
  uint8 startReject;
  uint8 calibrated;
  uint8 retryCount;
  uint16 angBase;
  uint32 elapsedMs;
  uint32 timerMs;
  uint32 alignWaitMs;
  float32 idRefA;
  uint8 dflashValid;
  uint8 dflashReadComplete;
  uint8 nvDirty;
  uint8 nvSaveRequest;
  uint8 nvReadPending;
  uint8 nvWritePending;
  uint8 nvLastOp;
  uint8 nvLastResult;
  uint8 nvLastApiRet;
  uint32 nvPendingTicks;
  uint8 spiBusy;
} MotorTune_ZeroCalObsType;

typedef struct
{
  uint32 mainCounter;
  uint32 outputBlockedCount;
  uint8 outputEnabled;
  uint8 canCmdLastSts;
} MotorTune_StatusObsType;

typedef struct
{
  MotorTune_MotorSetType motor;
  MotorTune_AngleSetType angle;
  MotorTune_OpenLoopSetType openLoop;
  MotorTune_CmdSetType cmd;
  MotorTune_SpeedSetType speed;
  MotorTune_ZeroCalSetType zeroCal;

  MotorTune_OpenLoopObsType openLoopObs;
  MotorTune_CmdObsType cmdObs;
  MotorTune_ZeroCalObsType zeroCalObs;
  MotorTune_StatusObsType statusObs;
} MotorTune_Type;

extern volatile MotorTune_Type MotorTune;

void MotorTune_Init(void);
void MotorTune_MainFunction(void);
void MotorTune_MainFunctionEnd(void);

#endif /* MOTORTUNE_H */
