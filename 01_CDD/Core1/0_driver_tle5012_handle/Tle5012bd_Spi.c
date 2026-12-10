/**********************************************************************************************************************
 * TLE5012BD QSPI2 MCAL transfer (Spi_SetupEB + Spi_SyncTransmit)
 * Same pattern as Tle9180_AutosarPort (Sync Level0, Core1).
 **********************************************************************************************************************/
#include "Tle5012bd_Spi.h"
#include "Spi.h"
#include "Spi_Cfg.h"
#include "McalLib.h"

volatile Tle5012bd_SpiObsType Tle5012bd_SpiObs =
{
  0U, 0U, E_NOT_OK, E_NOT_OK, E_NOT_OK,
  0U, 0U, 0U,
  0U, 0U, 0U, 0xFFFFFFFFUL, 0U, 0U
};

static uint32 Tle5012bd_SpiTxBuf;
static uint32 Tle5012bd_SpiRxBuf;
static uint8 Tle5012bd_SpiReady = 0U;

#define TLE5012BD_CMD_READ_AVAL (0x8020FFFFUL)

static uint32 Tle5012bd_SpiStmNsPerTick(void)
{
  uint32 resolution = Mcal_DelayTickResolution();

  if (resolution == 0U)
  {
    resolution = Mcal_DelayResetTickCalibration();
  }
  if (resolution == 0U)
  {
    resolution = 10U; /* STM ~100 MHz fallback */
  }
  return resolution;
}

static uint32 Tle5012bd_SpiTicksToUs(uint32 ticks, uint32 nsPerTick)
{
  if (nsPerTick == 0U)
  {
    return 0U;
  }
  return (ticks / 1000U) * nsPerTick + ((ticks % 1000U) * nsPerTick) / 1000U;
}

static void Tle5012bd_SpiUpdateStmTiming(uint32 t0, uint32 t1)
{
  uint32 ticks = t1 - t0;
  uint32 nsPerTick = Tle5012bd_SpiObs.stmNsPerTick;

  if (nsPerTick == 0U)
  {
    nsPerTick = Tle5012bd_SpiStmNsPerTick();
    Tle5012bd_SpiObs.stmNsPerTick = nsPerTick;
  }

  Tle5012bd_SpiObs.lastTicks = ticks;
  Tle5012bd_SpiObs.lastUs = Tle5012bd_SpiTicksToUs(ticks, nsPerTick);
  if (ticks < Tle5012bd_SpiObs.minTicks)
  {
    Tle5012bd_SpiObs.minTicks = ticks;
  }
  if (ticks > Tle5012bd_SpiObs.maxTicks)
  {
    Tle5012bd_SpiObs.maxTicks = ticks;
  }
  if (Tle5012bd_SpiObs.callCount < 0xFFFFFFFFUL)
  {
    Tle5012bd_SpiObs.callCount++;
  }
}

Std_ReturnType Tle5012bd_SpiExchangeU32(uint32 txWord, uint32 *rxWord)
{
  Spi_StatusType spiSt;
  uint32 t0;
  uint32 t1;

  t0 = Mcal_DelayGetTick(); /* STM0_TIM0 start */

  if (rxWord == NULL_PTR)
  {
    Tle5012bd_SpiObs.failStep = 2U;
    Tle5012bd_SpiObs.lastResult = E_NOT_OK;
    t1 = Mcal_DelayGetTick();
    Tle5012bd_SpiUpdateStmTiming(t0, t1);
    return E_NOT_OK;
  }

  if (Tle5012bd_SpiReady == 0U)
  {
    Tle5012bd_SpiObs.failStep = 1U;
    Tle5012bd_SpiObs.lastResult = E_NOT_OK;
    t1 = Mcal_DelayGetTick();
    Tle5012bd_SpiUpdateStmTiming(t0, t1);
    return E_NOT_OK;
  }

  spiSt = Spi_GetStatus();
  Tle5012bd_SpiObs.statusSnap = (uint8)spiSt;
  if (spiSt == SPI_UNINIT)
  {
    Tle5012bd_SpiObs.failStep = 1U;
    Tle5012bd_SpiObs.lastResult = E_NOT_OK;
    t1 = Mcal_DelayGetTick();
    Tle5012bd_SpiUpdateStmTiming(t0, t1);
    return E_NOT_OK;
  }

  Tle5012bd_SpiObs.lastTxWord = txWord;
  Tle5012bd_SpiObs.lastRxWord = 0U;
  Tle5012bd_SpiObs.lastResult = E_NOT_OK;
  Tle5012bd_SpiTxBuf = txWord;
  Tle5012bd_SpiRxBuf = 0U;

  Tle5012bd_SpiObs.lastSetupResult = Spi_SetupEB(
      SpiConf_SpiChannel_SpiChannel_5012BD1,
      (const Spi_DataBufferType *)&Tle5012bd_SpiTxBuf,
      (Spi_DataBufferType *)&Tle5012bd_SpiRxBuf,
      1U);
  if (Tle5012bd_SpiObs.lastSetupResult != E_OK)
  {
    Tle5012bd_SpiObs.failStep = 2U;
    t1 = Mcal_DelayGetTick();
    Tle5012bd_SpiUpdateStmTiming(t0, t1);
    return E_NOT_OK;
  }

  Tle5012bd_SpiObs.lastTransmitResult = Spi_SyncTransmit(SpiConf_SpiSequence_SpiSequence_5012BD);
  if (Tle5012bd_SpiObs.lastTransmitResult != E_OK)
  {
    Tle5012bd_SpiObs.failStep = 3U;
    t1 = Mcal_DelayGetTick();
    Tle5012bd_SpiUpdateStmTiming(t0, t1);
    return E_NOT_OK;
  }

  *rxWord = Tle5012bd_SpiRxBuf;
  Tle5012bd_SpiObs.lastRxWord = Tle5012bd_SpiRxBuf;
  Tle5012bd_SpiObs.lastResult = E_OK;
  Tle5012bd_SpiObs.failStep = 0U;

  t1 = Mcal_DelayGetTick(); /* STM0_TIM0 end */
  Tle5012bd_SpiUpdateStmTiming(t0, t1);
  return E_OK;
}

Std_ReturnType Tle5012bd_SpiInit(void)
{
  uint32 rxWord = 0U;

  Tle5012bd_SpiObs.smokeOk = 0U;
  Tle5012bd_SpiReady = 0U;
  Tle5012bd_SpiObs.failStep = 0U;
  Tle5012bd_SpiObs.lastResult = E_NOT_OK;
  Tle5012bd_SpiObs.lastSetupResult = E_NOT_OK;
  Tle5012bd_SpiObs.lastTransmitResult = E_NOT_OK;
  Tle5012bd_SpiObs.lastTxWord = 0U;
  Tle5012bd_SpiObs.lastRxWord = 0U;
  Tle5012bd_SpiObs.stmNsPerTick = Tle5012bd_SpiStmNsPerTick();
  Tle5012bd_SpiObs.lastTicks = 0U;
  Tle5012bd_SpiObs.lastUs = 0U;
  Tle5012bd_SpiObs.minTicks = 0xFFFFFFFFUL;
  Tle5012bd_SpiObs.maxTicks = 0U;
  Tle5012bd_SpiObs.callCount = 0U;

  Tle5012bd_SpiObs.statusSnap = (uint8)Spi_GetStatus();
  if (Tle5012bd_SpiObs.statusSnap == (uint8)SPI_UNINIT)
  {
    Tle5012bd_SpiObs.failStep = 1U;
    return E_NOT_OK;
  }

  Tle5012bd_SpiReady = 1U;

  if (Tle5012bd_SpiExchangeU32(TLE5012BD_CMD_READ_AVAL, &rxWord) != E_OK)
  {
    return E_NOT_OK;
  }

  if ((rxWord == 0UL) || (rxWord == 0xFFFFFFFFUL))
  {
    Tle5012bd_SpiObs.failStep = 4U;
    Tle5012bd_SpiObs.lastResult = E_NOT_OK;
    return E_NOT_OK;
  }

  Tle5012bd_SpiObs.smokeOk = 1U;
  return E_OK;
}
