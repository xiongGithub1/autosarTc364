#ifndef MOTORCONTROLL_H
#define MOTORCONTROLL_H

#include "Std_Types.h"
#include "Rte_Type.h"
#include "MotorMode.h"
#include "MotorTune.h"

/** Command source selector (UDE / calibration). */
typedef enum
{
  MOTORCONTROLL_CMD_SRC_MANUAL = 0U,  /* UDE writes MotorControll_TstCmd */
  MOTORCONTROLL_CMD_SRC_CAN    = 1U   /* SG_G_TstCmd from TST_MotorCmd */
} MotorControll_CmdSourceType;

/* Live storage is MotorTune. UDE watches MotorTune only. */
#define MotorControll_CmdSource              (MotorTune.cmd.source)
#define MotorControll_OpenLoopEnable         (MotorTune.cmd.openLoopEnable)
#define MotorControll_OpenLoopCurrentLimitA  (MotorTune.cmd.openLoopCurrentLimitA)
#define MotorControll_TstCmd                 (MotorTune.cmd.tst)
#define MotorControll_IdRefOut               (MotorTune.cmdObs.idOut)
#define MotorControll_IqRefOut               (MotorTune.cmdObs.iqOut)
#define MotorControll_SensorMechanicalRpm    (MotorTune.cmdObs.measRpm)
#define MotorControll_MainCounter            (MotorTune.statusObs.mainCounter)
#define MotorControll_CanCmdLastSts          (MotorTune.statusObs.canCmdLastSts)

void MotorControll_MainFunction(void);

#endif /* MOTORCONTROLL_H */
