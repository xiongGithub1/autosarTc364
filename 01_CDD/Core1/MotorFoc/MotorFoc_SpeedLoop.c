#include "MotorFoc_SpeedLoop.h"
#include "MotorFoc_Pid.h"

static float32 MotorFoc_SpeedMeasFiltState = 0.0F;

static float32 MotorFoc_SpeedMeasLpfAlphaClamped(void)
{
  float32 alpha = MotorFoc_SpeedMeasLpfAlpha;

  if (alpha < 0.0F)
  {
    alpha = 0.0F;
  }
  else if (alpha > 1.0F)
  {
    alpha = 1.0F;
  }

  return alpha;
}

void MotorFoc_SpeedLoopInit(MotorFoc_ContextType* ctx)
{
  MotorFoc_SpeedPidInit(&ctx->piSpeed);
  ctx->speedControl.refSpeedRPM = 0.0F;
  ctx->speedControl.measSpeedRPM = 0.0F;
  ctx->speedControl.RefIq = 0.0F;
  MotorFoc_SpeedMeasFiltState = 0.0F;
}

void MotorFoc_RunSpeedLoop(MotorFoc_ContextType* ctx, float32 measSpeedRpm)
{
  const float32 alpha = MotorFoc_SpeedMeasLpfAlphaClamped();

  MotorFoc_SpeedMeasFiltState =
      (MotorFoc_SpeedMeasFiltState * (1.0F - alpha)) + (measSpeedRpm * alpha);
  ctx->speedControl.measSpeedRPM = MotorFoc_SpeedMeasFiltState;

  if ((ctx->speedControl.measSpeedRPM > -2.5F) &&
      (ctx->speedControl.measSpeedRPM < 2.5F) &&
      (ctx->speedControl.refSpeedRPM == 0.0F))
  {
    ctx->speedControl.measSpeedRPM = 0.0F;
    MotorFoc_SpeedMeasFiltState = 0.0F;
    ctx->piSpeed.ui = 0.0F;
    ctx->piSpeed.i1 = 0.0F;
  }

  MotorFoc_SpeedPidIdealCalc(ctx->speedControl.refSpeedRPM,
                             ctx->speedControl.measSpeedRPM,
                             &ctx->speedControl.RefIq,
                             &ctx->piSpeed);
}
