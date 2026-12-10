/**********************************************************************************************************************
 *  Tle5012bd_Spi.h - TLE5012BD on QSPI2 via MCAL Spi (SetupEB + SyncTransmit)
 **********************************************************************************************************************/
#ifndef TLE5012BD_SPI_H
#define TLE5012BD_SPI_H

#include "Std_Types.h"

/* UDE: watch Tle5012bd_SpiObs */
typedef struct
{
  uint32 lastTxWord;
  uint32 lastRxWord;
  Std_ReturnType lastResult;
  Std_ReturnType lastSetupResult;
  Std_ReturnType lastTransmitResult;
  uint8 smokeOk;
  /* 0=ok, 1=Spi UNINIT, 2=SetupEB fail, 3=SyncTransmit fail, 4=rx stuck 0/FFFF */
  uint8 failStep;
  uint8 statusSnap;
  /* STM0 timing of Tle5012bd_SpiExchangeU32 body */
  uint32 stmNsPerTick;
  uint32 lastTicks;
  uint32 lastUs;
  uint32 minTicks;
  uint32 maxTicks;
  uint32 callCount;
} Tle5012bd_SpiObsType;

extern volatile Tle5012bd_SpiObsType Tle5012bd_SpiObs;

/* Compatibility aliases (same storage as Tle5012bd_SpiObs.*). */
#define Tle5012bd_SpiLastTxWord         (Tle5012bd_SpiObs.lastTxWord)
#define Tle5012bd_SpiLastRxWord         (Tle5012bd_SpiObs.lastRxWord)
#define Tle5012bd_SpiLastResult         (Tle5012bd_SpiObs.lastResult)
#define Tle5012bd_SpiLastSetupResult    (Tle5012bd_SpiObs.lastSetupResult)
#define Tle5012bd_SpiLastTransmitResult (Tle5012bd_SpiObs.lastTransmitResult)
#define Tle5012bd_SpiSmokeOk            (Tle5012bd_SpiObs.smokeOk)
#define Tle5012bd_SpiFailStep           (Tle5012bd_SpiObs.failStep)
#define Tle5012bd_SpiStatusSnap         (Tle5012bd_SpiObs.statusSnap)

Std_ReturnType Tle5012bd_SpiInit(void);
Std_ReturnType Tle5012bd_SpiExchangeU32(uint32 txWord, uint32 *rxWord);

#endif /* TLE5012BD_SPI_H */
