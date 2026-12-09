#ifndef MOTORFOC_SPEEDLOOP_H
#define MOTORFOC_SPEEDLOOP_H

#include "MotorFoc_Types.h"
#include "MotorTune.h"

#define MOTORFOC_SPEED_MEAS_LPF_ALPHA_DEFAULT  (0.05F)

#define MotorFoc_SpeedMeasLpfAlpha  (MotorTune.speed.measLpfAlpha)

void MotorFoc_SpeedLoopInit(MotorFoc_ContextType* ctx);
void MotorFoc_RunSpeedLoop(MotorFoc_ContextType* ctx, float32 measSpeedRpm);

#endif /* MOTORFOC_SPEEDLOOP_H */
