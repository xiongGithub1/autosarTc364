/**********************************************************************************************************************
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *             File:  IoHwAb_core1.c
 *           Config:  last364.dpa
 *        SW-C Type:  IoHwAb_core1
 *
 *      Description:  Core1 ECU abstraction: software-triggered pressure ADC
 *                    (AdcGroup_3_1) published as pin voltages in mV via RTE.
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of version logging area >>                DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

/* PRQA S 0777, 0779 EOF */ /* MD_MSR_Rule5.1, MD_MSR_Rule5.2 */
/* PRQA S 0857 EOF */ /* MD_MSR_Dir1.1 */

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of version logging area >>                  DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

#include "Rte_IoHwAb_core1.h"
#include "Adc.h"
#include "IfxEvadc_reg.h"

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of include and declaration area >>        DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

/*
 * P40.2 / P40.3 are EVADC G3 CH2 / CH3. G3 is the motor sync slave and only
 * request source 0 is arbitrated, with no G3 service request, so
 * AdcGroup_3_1 stays ADC_BUSY and Adc_ReadGroup never runs.
 * Convert these two channels on queue 2 and read G3.RES[2] / RES[3] directly.
 * Queue 0 and G3CH4 (VO3, SYNC) are left to the motor trigger.
 */
#define IOHWAB_CORE1_ADC_VREF_MV    (5000U)
#define IOHWAB_CORE1_ADC_TO_MV(raw) (((uint32)(raw) * IOHWAB_CORE1_ADC_VREF_MV) / 4095U)
#define IOHWAB_CORE1_EVADC_GRP      (3U)
#define IOHWAB_CORE1_EVADC_Q        (2U)
#define IOHWAB_CORE1_CH_P402        (2U)
#define IOHWAB_CORE1_CH_P403        (3U)
#define IOHWAB_CORE1_VF_MASK        ((1UL << IOHWAB_CORE1_CH_P402) | (1UL << IOHWAB_CORE1_CH_P403))
#define IOHWAB_CORE1_RES_MASK       (0x0FFFU)
#define IOHWAB_CORE1_SPIN_MAX       (4000U)
/* QMR: ENGT=01b, TREV bit9, FLUSH bit10 */
#define IOHWAB_CORE1_QMR_ENGT       (1UL)
#define IOHWAB_CORE1_QMR_TREV       (1UL << 9)
#define IOHWAB_CORE1_QMR_FLUSH      (1UL << 10)

static Adc_ValueGroupType IoHwAb_core1_AdcBufGroup3_1[4];

volatile uint16 IoHwAb_core1_Pressure1Raw = 0U;
volatile uint16 IoHwAb_core1_Pressure2Raw = 0U;
volatile uint32 IoHwAb_core1_PressureTimeout = 0U;

IoHwAb_AdcValuesCore1Type adcValuesCore1;

static void IoHwAb_core1_PollGroup3_1(void);

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of include and declaration area >>          DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/


#define IoHwAb_core1_START_SEC_CODE
#include "IoHwAb_core1_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

FUNC(void, IoHwAb_core1_CODE) IoHwAb_core1_Init(void) /* PRQA S 0624, 3206 */ /* MD_Rte_0624, MD_Rte_3206 */
{
  IoHwAb_core1_AdcBufGroup3_1[0] = 0U;
  IoHwAb_core1_AdcBufGroup3_1[1] = 0U;
  IoHwAb_core1_AdcBufGroup3_1[2] = 0U;
  IoHwAb_core1_AdcBufGroup3_1[3] = 0U;
  IoHwAb_core1_Pressure1Raw = 0U;
  IoHwAb_core1_Pressure2Raw = 0U;
  adcValuesCore1.PressureValue1 = 0U;
  adcValuesCore1.PressureValue2 = 0U;
  IoHwAb_core1_PressureTimeout = 0U;
}

FUNC(void, IoHwAb_core1_CODE) IoHwAb_core1_Runnable_10ms(void) /* PRQA S 0624, 3206 */ /* MD_Rte_0624, MD_Rte_3206 */
{
  IoHwAb_core1_PollGroup3_1();

  (void)Rte_Write_Pp_IoHwAb_AdcValues_core1_IoHwAb_AdcValues(&adcValuesCore1);
}


#define IoHwAb_core1_STOP_SEC_CODE
#include "IoHwAb_core1_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of function definition area >>            DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
static void IoHwAb_core1_PollGroup3_1(void)
{
  Ifx_EVADC_G *grp = &MODULE_EVADC.G[IOHWAB_CORE1_EVADC_GRP];
  Ifx_EVADC_G_Q *queue = &grp->Q[IOHWAB_CORE1_EVADC_Q];
  uint16 spin;

  /* Keep VO3 on queue 0. These two pins use queue 2 and their own result regs. */
  grp->CHCTR[IOHWAB_CORE1_CH_P402].B.SYNC = 0U;
  grp->CHCTR[IOHWAB_CORE1_CH_P402].B.RESREG = IOHWAB_CORE1_CH_P402;
  grp->CHCTR[IOHWAB_CORE1_CH_P403].B.SYNC = 0U;
  grp->CHCTR[IOHWAB_CORE1_CH_P403].B.RESREG = IOHWAB_CORE1_CH_P403;
  grp->ARBCFG.B.ANONC = 3U;
  grp->ARBPR.B.PRIO2 = 0U;
  grp->ARBPR.B.ASEN2 = 1U;

  grp->VFR.U = IOHWAB_CORE1_VF_MASK;
  queue->QMR.U = IOHWAB_CORE1_QMR_FLUSH | IOHWAB_CORE1_QMR_ENGT;
  queue->QINR.U = IOHWAB_CORE1_CH_P402;
  queue->QINR.U = IOHWAB_CORE1_CH_P403;
  queue->QMR.U = IOHWAB_CORE1_QMR_TREV | IOHWAB_CORE1_QMR_ENGT;

  for (spin = 0U; spin < IOHWAB_CORE1_SPIN_MAX; spin++)
  {
    if ((grp->VFR.U & IOHWAB_CORE1_VF_MASK) == IOHWAB_CORE1_VF_MASK)
    {
      IoHwAb_core1_AdcBufGroup3_1[2] =
        (Adc_ValueGroupType)(grp->RES[IOHWAB_CORE1_CH_P402].U & IOHWAB_CORE1_RES_MASK);
      IoHwAb_core1_AdcBufGroup3_1[3] =
        (Adc_ValueGroupType)(grp->RES[IOHWAB_CORE1_CH_P403].U & IOHWAB_CORE1_RES_MASK);
      IoHwAb_core1_Pressure1Raw = IoHwAb_core1_AdcBufGroup3_1[2];
      IoHwAb_core1_Pressure2Raw = IoHwAb_core1_AdcBufGroup3_1[3];
      adcValuesCore1.PressureValue1 = (uint16)IOHWAB_CORE1_ADC_TO_MV(IoHwAb_core1_Pressure1Raw);
      adcValuesCore1.PressureValue2 = (uint16)IOHWAB_CORE1_ADC_TO_MV(IoHwAb_core1_Pressure2Raw);
      return;
    }
  }

  IoHwAb_core1_PressureTimeout++;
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
