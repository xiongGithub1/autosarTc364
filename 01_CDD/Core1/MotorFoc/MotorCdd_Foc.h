#ifndef MOTORCDD_FOC_H
#define MOTORCDD_FOC_H

#include "Std_Types.h"
#include "MotorFoc_Types.h"
#include "MotorTune.h"

typedef enum
{
  MOTORCDD_ANGLE_SRC_TLE5012 = 0U,
  MOTORCDD_ANGLE_SRC_RESOLVER = 1U
} MotorCdd_AngleSourceType;

extern MotorFoc_ContextType MotorCdd_FocContext;
extern volatile uint32 MotorCdd_FocLoopCounter;
extern volatile uint32 MotorCdd_AngleSpiFastLoopCount;
extern volatile uint16 MotorCdd_AngleFailStreak;
/* Both live in MotorTune. 0 = TLE5012, 1 = resolver. */
#define MotorCdd_AngleSource          (MotorTune.angle.source)
#define MotorCdd_OutputBlockedCount   (MotorTune.statusObs.outputBlockedCount)

void MotorCdd_FocInit(void);
void MotorCdd_FocFastLoop(void);
/* 1 ms ASW publishes IF_TstCmd; fast loop reads this mirror only. */
void MotorCdd_FocSetCmdMirror(uint8 motorMode, float32 idRef, float32 iqRef, uint8 outputEnable);
/* Read IF_TstCmd into the mirror. MotorCdd_MainFunction then calls the gate. */
void MotorCdd_FocUpdateCmdMirror(void);
void MotorCdd_ApplyOutputGate(void);
void MotorCdd_DisableOutput(void);
void MotorCdd_EnableOutput(void);
uint8 MotorCdd_IsOutputEnabled(void);
/* Publish electrical angle from the latest SPI frame; fast loop uses it immediately. */
void MotorCdd_FocPublishLatestAngle(float32 electricalAngleRaw,
                                    float32 electricalAngleRad);
void MotorCdd_FocUpdateLatestAngleFromSensor(void);
void MotorCdd_FocPrepareOutputEnable(void);
void MotorCdd_FocStopOutput(void);
void MotorCdd_FocClearFault(void);
uint8 MotorCdd_FocHasFault(void);

#endif /* MOTORCDD_FOC_H */

