/**********************************************************************************************************************
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *             File:  PressureSensor.c
 *           Config:  last364.dpa
 *        SW-C Type:  PressureSensor
 *
 *      Description:  Reads pressure sense pin voltages (mV) from IoHwAb_core1
 *                    (cross-core) and converts them to force (kN).
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of version logging area >>                DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

/* PRQA S 0777, 0779 EOF */ /* MD_MSR_Rule5.1, MD_MSR_Rule5.2 */
/* PRQA S 0857 EOF */ /* MD_MSR_Dir1.1 */

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of version logging area >>                  DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

#include "Rte_PressureSensor.h"


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of include and declaration area >>        DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

/*
 * 0 V .. 5 V maps linearly to 0 kN .. 5 kN.
 */
#define PRESSURESENSOR_VMIN_MV           (0U)
#define PRESSURESENSOR_VSPAN_MV          (5000U)
#define PRESSURESENSOR_FULLSCALE_KN      (5.0f)
/* 8 samples at 10 ms = 80 ms sliding window. */
#define PRESSURESENSOR_AVG_LEN           (8U)

volatile uint16 PressureSensor_P1_mV = 0U;
volatile uint16 PressureSensor_P2_mV = 0U;
volatile float32 PressureSensor_P1_kN = 0.0f;
volatile float32 PressureSensor_P2_kN = 0.0f;
volatile float32 PressureSensor_P1_N = 0.0f;
volatile float32 PressureSensor_P2_N = 0.0f;

Pressure_ValuesType PressureValues;

static uint16 PressureSensor_P1AvgBuf[PRESSURESENSOR_AVG_LEN];
static uint16 PressureSensor_P2AvgBuf[PRESSURESENSOR_AVG_LEN];
static uint32 PressureSensor_P1AvgSum;
static uint32 PressureSensor_P2AvgSum;
static uint8 PressureSensor_AvgIdx;
static uint8 PressureSensor_AvgCnt;

static float32 PressureSensor_Convert(uint16 vMv);
static void PressureSensor_AvgReset(void);
static uint16 PressureSensor_AvgPush(uint16 *buf, uint32 *sum, uint16 sample);

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of include and declaration area >>          DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/


#define PressureSensor_START_SEC_CODE
#include "PressureSensor_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

FUNC(void, PressureSensor_CODE) PressureSensor_Init(void) /* PRQA S 0624, 3206 */ /* MD_Rte_0624, MD_Rte_3206 */
{
  PressureSensor_P1_mV = 0U;
  PressureSensor_P2_mV = 0U;
  PressureSensor_P1_kN = 0.0f;
  PressureSensor_P2_kN = 0.0f;
  PressureSensor_P1_N = 0.0f;
  PressureSensor_P2_N = 0.0f;
  PressureValues.PressureValue1 = 0.0f;
  PressureValues.PressureValue2 = 0.0f;
  PressureSensor_AvgReset();
}

FUNC(void, PressureSensor_CODE) PressureSensor_Main(void) /* PRQA S 0624, 3206 */ /* MD_Rte_0624, MD_Rte_3206 */
{
  IoHwAb_AdcValuesCore1Type adcValues;

  /* 1. read pressure sense pin voltages (mV) from IoHwAb_core1 */
  (void)Rte_Read_IF_IoHwAb_AdcValues_IoHwAb_AdcValues(&adcValues);

  PressureSensor_P1_mV = adcValues.PressureValue1;
  PressureSensor_P2_mV = adcValues.PressureValue2;

  /* 2. sliding average, then pin voltage -> force (kN) */
  PressureSensor_P1_kN = PressureSensor_Convert(
    PressureSensor_AvgPush(PressureSensor_P1AvgBuf, &PressureSensor_P1AvgSum, PressureSensor_P1_mV));
  PressureSensor_P2_kN = PressureSensor_Convert(
    PressureSensor_AvgPush(PressureSensor_P2AvgBuf, &PressureSensor_P2AvgSum, PressureSensor_P2_mV));
  PressureSensor_AvgIdx = (uint8)((PressureSensor_AvgIdx + 1U) % PRESSURESENSOR_AVG_LEN);
  if (PressureSensor_AvgCnt < PRESSURESENSOR_AVG_LEN)
  {
    PressureSensor_AvgCnt++;
  }
  PressureSensor_P2_N =PressureSensor_P2_kN*1000;
  PressureSensor_P1_N =PressureSensor_P1_kN*1000;
  /* 3. publish */
  PressureValues.PressureValue1 = PressureSensor_P1_kN;
  PressureValues.PressureValue2 = PressureSensor_P2_kN;
  (void)Rte_Write_IF_PressureValues_PressureValues(&PressureValues);
}


#define PressureSensor_STOP_SEC_CODE
#include "PressureSensor_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of function definition area >>            DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

static void PressureSensor_AvgReset(void)
{
  uint8 i;

  for (i = 0U; i < PRESSURESENSOR_AVG_LEN; i++)
  {
    PressureSensor_P1AvgBuf[i] = 0U;
    PressureSensor_P2AvgBuf[i] = 0U;
  }
  PressureSensor_P1AvgSum = 0U;
  PressureSensor_P2AvgSum = 0U;
  PressureSensor_AvgIdx = 0U;
  PressureSensor_AvgCnt = 0U;
}

static uint16 PressureSensor_AvgPush(uint16 *buf, uint32 *sum, uint16 sample)
{
  uint8 used;

  if (PressureSensor_AvgCnt < PRESSURESENSOR_AVG_LEN)
  {
    buf[PressureSensor_AvgCnt] = sample;
    *sum += sample;
    used = (uint8)(PressureSensor_AvgCnt + 1U);
  }
  else
  {
    *sum -= buf[PressureSensor_AvgIdx];
    buf[PressureSensor_AvgIdx] = sample;
    *sum += sample;
    used = PRESSURESENSOR_AVG_LEN;
  }

  return (uint16)(*sum / (uint32)used);
}

static float32 PressureSensor_Convert(uint16 vMv)
{
  float32 p;

  if (vMv <= PRESSURESENSOR_VMIN_MV)
  {
    p = 0.0f;
  }
  else if (vMv >= (PRESSURESENSOR_VMIN_MV + PRESSURESENSOR_VSPAN_MV))
  {
    p = PRESSURESENSOR_FULLSCALE_KN;
  }
  else
  {
    p = ((float32)(vMv - PRESSURESENSOR_VMIN_MV) * PRESSURESENSOR_FULLSCALE_KN)
        / (float32)PRESSURESENSOR_VSPAN_MV;
  }

  return p;
}

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of function definition area >>              DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

/**********************************************************************************************************************
 MISRA 2012 violations and justifications
 *********************************************************************************************************************/

/* module specific MISRA deviations:
   MD_Rte_0624:  MISRA rule: Rule8.3
     Reason:     Consequence of RTE requirements [SWS_Rte_01007] [SWS_Rte_01150].
     Risk:       No functional risk.
     Prevention: Not required.

   MD_Rte_3206:  MISRA rule: Rule2.7
     Reason:     Parameter unused in some code variants.
     Risk:       No functional risk.
     Prevention: Not required.
*/
