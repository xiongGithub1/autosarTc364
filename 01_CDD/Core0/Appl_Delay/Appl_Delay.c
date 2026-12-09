/**********************************************************************************************************************
 *  Appl_Delay.c — shared µs/ms busy-wait (Mcal tick). CDD/BSW only.
 **********************************************************************************************************************/
#include "Appl_Delay.h"
#include "McalLib.h"

void Appl_Delay_Us(uint32 delayUs)
{
  uint32 resolution = Mcal_DelayTickResolution();
  uint32 targetTicks;
  uint32 startTick;

  if (resolution == 0U)
  {
    resolution = Mcal_DelayResetTickCalibration();
  }

  if (resolution == 0U)
  {
    volatile uint32 i;

    for (i = 0U; i < (delayUs * 200U); i++)
    {
      /* fallback busy loop */
    }
  }
  else
  {
    /* Resolution is ns/tick → ticks = (µs * 1000) / ns */
    targetTicks = (delayUs * 1000UL) / resolution;
    if (targetTicks == 0U)
    {
      targetTicks = 1U;
    }
    startTick = Mcal_DelayGetTick();
    while ((Mcal_DelayGetTick() - startTick) < targetTicks)
    {
      /* wait */
    }
  }
}

void Appl_Delay_Ms(uint32 delayMs)
{
  Appl_Delay_Us(delayMs * 1000U);
}
