/**********************************************************************************************************************
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *             File:  IoHwAb.c
 *           Config:  last364.dpa
 *        SW-C Type:  IoHwAb_core0
 *
 *      Description:  Core0 ECU abstraction: software-triggered ADC acquisition
 *                    (KL15, MOS1/MOS2 NTC sense voltages) published via RTE.
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of version logging area >>                DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

/* PRQA S 0777, 0779 EOF */ /* MD_MSR_Rule5.1, MD_MSR_Rule5.2 */
/* PRQA S 0857 EOF */ /* MD_MSR_Dir1.1 */

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of version logging area >>                  DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

#include "Rte_IoHwAb_core0.h"
#include "Adc.h"
#include "Adc_Cfg.h"

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of include and declaration area >>        DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

/*
 * Owned ADC groups (Core0, software trigger, one-shot, polled every 10ms):
 *   AdcGroup_8 (ADC8): [0] SS_BatteryCheck = KL15 (AN35/G8CH3), [1] Mos2Temp (AN34/G8CH2)
 *   AdcGroup_1 (ADC1): [0] Mos1Temp (AN11/G1CH3)
 *
 * Interface rule: every channel is published in mV.
 *   kl15_Voltage       = battery voltage in mV (on-board divider compensated)
 *   mos1/2_TempVoltage = NTC sense pin voltage in mV (conversion in MosTempSnsr)
 */
#define IOHWAB_ADC_VREF_MV       (5000U)
#define IOHWAB_KL15_DIV_NUM      (78U)
#define IOHWAB_KL15_DIV_DEN      (10U)
#define IOHWAB_ADC_TO_MV(raw)    (((uint32)(raw) * IOHWAB_ADC_VREF_MV) / 4095U)

static Adc_ValueGroupType IoHwAb_AdcBufGroup8[2];
static Adc_ValueGroupType IoHwAb_AdcBufGroup1[1];

volatile uint16 IoHwAb_Kl15Raw = 0U;
volatile uint16 IoHwAb_Mos1TempRaw = 0U;
volatile uint16 IoHwAb_Mos2TempRaw = 0U;

IoHwAb_AdcValuesCore0Type adcValuesCore0;

static void IoHwAb_PollGroup8(void);
static void IoHwAb_PollGroup1(void);

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of include and declaration area >>          DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/


#define IoHwAb_core0_START_SEC_CODE
#include "IoHwAb_core0_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

FUNC(void, IoHwAb_core0_CODE) IoHwAb_Init(void) /* PRQA S 0624, 3206 */ /* MD_Rte_0624, MD_Rte_3206 */
{
  IoHwAb_AdcBufGroup8[0] = 0U;
  IoHwAb_AdcBufGroup8[1] = 0U;
  IoHwAb_AdcBufGroup1[0] = 0U;
  IoHwAb_Kl15Raw = 0U;
  IoHwAb_Mos1TempRaw = 0U;
  IoHwAb_Mos2TempRaw = 0U;
  adcValuesCore0.kl15_Voltage = 0U;
  adcValuesCore0.mos1_TempVoltage = 0U;
  adcValuesCore0.mos2_TempVoltage = 0U;

  (void)Adc_SetupResultBuffer(AdcConf_AdcGroup_AdcGroup_8, IoHwAb_AdcBufGroup8);
  (void)Adc_SetupResultBuffer(AdcConf_AdcGroup_AdcGroup_1, IoHwAb_AdcBufGroup1);
  Adc_StartGroupConversion(AdcConf_AdcGroup_AdcGroup_8);
  Adc_StartGroupConversion(AdcConf_AdcGroup_AdcGroup_1);
}

FUNC(void, IoHwAb_core0_CODE) IoHwAb_Runnable_10ms(void) /* PRQA S 0624, 3206 */ /* MD_Rte_0624, MD_Rte_3206 */
{
  IoHwAb_PollGroup8();
  IoHwAb_PollGroup1();

  (void)Rte_Write_Pp_IoHwAb_AdcValues_core0_IoHwAb_AdcValues(&adcValuesCore0);
}


#define IoHwAb_core0_STOP_SEC_CODE
#include "IoHwAb_core0_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of function definition area >>            DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
static void IoHwAb_PollGroup8(void)
{
  Adc_StatusType status;

  status = Adc_GetGroupStatus(AdcConf_AdcGroup_AdcGroup_8);
  if ((status == ADC_STREAM_COMPLETED) || (status == ADC_COMPLETED))
  {
    if (Adc_ReadGroup(AdcConf_AdcGroup_AdcGroup_8, IoHwAb_AdcBufGroup8) == E_OK)
    {
      IoHwAb_Kl15Raw = IoHwAb_AdcBufGroup8[0];
      IoHwAb_Mos2TempRaw = IoHwAb_AdcBufGroup8[1];
      adcValuesCore0.kl15_Voltage = ((uint32)IoHwAb_Kl15Raw * IOHWAB_ADC_VREF_MV * IOHWAB_KL15_DIV_NUM)
                       / 4095U / IOHWAB_KL15_DIV_DEN;
      adcValuesCore0.mos2_TempVoltage = (uint16)IOHWAB_ADC_TO_MV(IoHwAb_Mos2TempRaw);
    }
    Adc_StartGroupConversion(AdcConf_AdcGroup_AdcGroup_8);
  }
  else if (status == ADC_IDLE)
  {
    Adc_StartGroupConversion(AdcConf_AdcGroup_AdcGroup_8);
  }
  else
  {
    /* Conversion ongoing: wait for the next 10ms cycle. */
  }
}

static void IoHwAb_PollGroup1(void)
{
  Adc_StatusType status;

  status = Adc_GetGroupStatus(AdcConf_AdcGroup_AdcGroup_1);
  if ((status == ADC_STREAM_COMPLETED) || (status == ADC_COMPLETED))
  {
    if (Adc_ReadGroup(AdcConf_AdcGroup_AdcGroup_1, IoHwAb_AdcBufGroup1) == E_OK)
    {
      IoHwAb_Mos1TempRaw = IoHwAb_AdcBufGroup1[0];
      adcValuesCore0.mos1_TempVoltage = (uint16)IOHWAB_ADC_TO_MV(IoHwAb_Mos1TempRaw);
    }
    Adc_StartGroupConversion(AdcConf_AdcGroup_AdcGroup_1);
  }
  else if (status == ADC_IDLE)
  {
    Adc_StartGroupConversion(AdcConf_AdcGroup_AdcGroup_1);
  }
  else
  {
    /* Conversion ongoing: wait for the next 10ms cycle. */
  }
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
