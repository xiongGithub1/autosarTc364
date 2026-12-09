#ifndef MOTORFOC_OPENLOOP_H
#define MOTORFOC_OPENLOOP_H

#include "Std_Types.h"
#include "MotorTune.h"

/* One electrical revolution is represented by 8192 sin/cos-table samples. */
#define MOTORFOC_OL_ANGLE_RAW_MAX       (8191U)
#define MOTORFOC_OL_ANGLE_RAW_TO_RAD    (7.669903939428206e-4F)

/*
 * Current-controlled open-loop startup sequence:
 * ALIGN_RAMP -> ALIGN_HOLD -> RAMP -> RUN.
 * The current PI loops remain active in every stage; only electrical angle is forced.
 */
typedef enum
{
  MOTORFOC_OPENLOOP_STAGE_ALIGN_RAMP = 0U,
  MOTORFOC_OPENLOOP_STAGE_ALIGN_HOLD = 1U,
  MOTORFOC_OPENLOOP_STAGE_RAMP       = 2U,
  MOTORFOC_OPENLOOP_STAGE_RUN        = 3U
} MotorFoc_OpenLoopStageType;

/* Former MotorFoc_OpenLoop_* globals live in MotorTune. */
#define MotorFoc_OpenLoop_Direction         (MotorTune.openLoop.direction)
#define MotorFoc_OpenLoop_TargetRpmCmd      (MotorTune.openLoop.targetRpm)
#define MotorFoc_OpenLoop_AlignCurrentA     (MotorTune.openLoop.alignCurrentA)
#define MotorFoc_OpenLoop_AlignAngleDeg     (MotorTune.openLoop.alignAngleDeg)
#define MotorFoc_OpenLoop_CurrentRampStepA  (MotorTune.openLoop.currentRampStepA)
#define MotorFoc_OpenLoop_AlignHoldTicks    (MotorTune.openLoop.alignHoldTicks)
#define MotorFoc_OpenLoop_AccelerationTicks (MotorTune.openLoop.accelTicks)
#define MotorFoc_OpenLoop_StepDivider       (MotorTune.openLoop.stepDivider)

#define MotorFoc_OpenLoop_TargetAngleStep   (MotorTune.openLoopObs.targetAngleStep)
#define MotorFoc_OpenLoop_Stage             (MotorTune.openLoopObs.stage)
#define MotorFoc_OpenLoop_StageCounter      (MotorTune.openLoopObs.stageCounter)
#define MotorFoc_OpenLoop_AngleRaw          (MotorTune.openLoopObs.angleRaw)
#define MotorFoc_OpenLoop_ActiveAngleStep   (MotorTune.openLoopObs.activeAngleStep)
#define MotorFoc_OpenLoop_ForcedAngleRad    (MotorTune.openLoopObs.forcedAngleRad)
#define MotorFoc_OpenLoop_IdRefOut          (MotorTune.openLoopObs.idRefOut)
#define MotorFoc_OpenLoop_IqRefOut          (MotorTune.openLoopObs.iqRefOut)
#define MotorFoc_OpenLoop_EstRpm            (MotorTune.openLoopObs.estRpm)

void MotorFoc_OpenLoop_Init(void);
void MotorFoc_OpenLoop_Reset(void);
void MotorFoc_OpenLoop_FastLoopStep(float32 idRequestA, float32 iqRequestA);
float32 MotorFoc_OpenLoop_GetForcedAngleRad(void);
float32 MotorFoc_OpenLoop_GetForcedAngleDeg(void);
float32 MotorFoc_OpenLoop_GetIdRefA(void);
float32 MotorFoc_OpenLoop_GetIqRefA(void);

#endif /* MOTORFOC_OPENLOOP_H */
