/**********************************************************************************************************************
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *             File:  MosTempSnsr.c
 *           Config:  last364.dpa
 *        SW-C Type:  MosTempSnsr
 *
 *        Generator:  MICROSAR RTE Generator Version 4.29.0
 *                    RTE Core Version 1.29.0
 *          License:  CBD2200508
 *
 *      Description:  C-Code implementation template for SW-C <MosTempSnsr>
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of version logging area >>                DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

/* PRQA S 0777, 0779 EOF */ /* MD_MSR_Rule5.1, MD_MSR_Rule5.2 */
/* PRQA S 0857 EOF */ /* MD_MSR_Dir1.1 */
/* PRQA S 0614 EOF */ /* MD_Rte_TestCode */

/* PRQA S 3109 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3112 EOF */ /* MD_Rte_TestCode */
/* PRQA S 2982 EOF */ /* MD_Rte_TestCode */
/* PRQA S 2983 EOF */ /* MD_Rte_TestCode */
/* PRQA S 2880 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3203 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3205 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3206 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3218 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3229 EOF */ /* MD_Rte_TestCode */
/* PRQA S 2002 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3334 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3417 EOF */ /* MD_Rte_TestCode */
/* PRQA S 3426 EOF */ /* MD_Rte_TestCode */


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of version logging area >>                  DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

#include "Rte_MosTempSnsr.h"
//#include "TSC_MosTempSnsr.h"


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of include and declaration area >>        DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

#include "string.h"
#include "float.h"

static void MosTempSnsr_TestDefines(void);

/*
 * NTC 10k B3380 conversion (MOS1/MOS2 temperature sense).
 * Circuit: 10k pull-up to +3V3, NTC to AGND. Input is the sense pin voltage in mV
 * (provided by IoHwAb, ADC raw counts are scaled there).
 *   Vntc = 3300mV * Rntc/(10k + Rntc)
 *   => Rntc[ohm] = 10000 * Vmv / (3300 - Vmv), Vmv < 3300
 * Output unit: 0.1 degC (sint16). Table: NTC 10k B3380, -40..125degC step 5.
 */
#define MOSTEMPSNSR_PULLUP_MV  (3300U)  /* NTC pull-up rail in mV */
#define MOSTEMPSNSR_MIN_DGRC   (-400)   /* -40.0 degC in 0.1 degC */
#define MOSTEMPSNSR_STEP_DGRC  (50)     /* 5.0 degC table step */
#define MOSTEMPSNSR_MAX_DGRC   (1250)   /* 125.0 degC in 0.1 degC */
#define MOSTEMPSNSR_OPEN_MV    (MOSTEMPSNSR_PULLUP_MV) /* Vmv >= this: R -> inf (open) */

static const uint32 MosTempSnsr_RTable[34] =
{
  235831U, 173946U, 129917U, 98180U, 75022U, 57926U, 45168U, 35548U,
  28224U, 22595U, 18231U, 14820U, 12133U, 10000U, 8295U, 6922U,
  5810U, 4903U, 4160U, 3547U, 3039U, 2616U, 2261U, 1963U,
  1711U, 1497U, 1315U, 1158U, 1024U, 909U, 809U, 722U,
  646U, 580U
};

/* Debug variables: watch pin voltage -> resistance -> temperature chain in UDE */
volatile uint16 MosTempSnsr_Mos1_mV = 0U;          /* NTC sense pin voltage MOS1, mV */
volatile uint16 MosTempSnsr_Mos2_mV = 0U;          /* NTC sense pin voltage MOS2, mV */

MosTemp_ValuesType MosTempValues;

static sint16 MosTempSnsr_Convert(uint16 vMv, uint32 *resOhm);

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of include and declaration area >>          DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/


/**********************************************************************************************************************
 *
 * Used AUTOSAR Data Types
 *
 **********************************************************************************************************************
 *
 * Primitive Types:
 * ================
 * boolean (MotorSw): Boolean (standard type)
 * boolean (Tle9180_ov_Fault): Boolean (standard type)
 * float32 (ElecAngle): Real in interval [-FLT_MAX...FLT_MAX] with single precision (standard type)
 * float32 (Id_act): Real in interval [-FLT_MAX...FLT_MAX] with single precision (standard type)
 * float32 (Id_ref): Real in interval [-FLT_MAX...FLT_MAX] with single precision (standard type)
 * float32 (Iq_act): Real in interval [-FLT_MAX...FLT_MAX] with single precision (standard type)
 * float32 (Iq_ref): Real in interval [-FLT_MAX...FLT_MAX] with single precision (standard type)
 * float32 (Iu_A): Real in interval [-FLT_MAX...FLT_MAX] with single precision (standard type)
 * float32 (Iv_A): Real in interval [-FLT_MAX...FLT_MAX] with single precision (standard type)
 * float32 (Iw_A): Real in interval [-FLT_MAX...FLT_MAX] with single precision (standard type)
 * float32 (MechRpm): Real in interval [-FLT_MAX...FLT_MAX] with single precision (standard type)
 * float32 (motorBusV): Real in interval [-FLT_MAX...FLT_MAX] with single precision (standard type)
 * uint16 (OriginAngle): Integer in interval [0...65535] (standard type)
 * uint16 (VoltageMvType): Integer in interval [0...65535] (standard type)
 * uint16 (mos1_TemperatureType): Integer in interval [0...65535] (standard type)
 * uint16 (mos2_TemperatureType): Integer in interval [0...65535] (standard type)
 * uint8 (MotorMd): Integer in interval [0...255] (standard type)
 *
 * Record Types:
 * =============
 * IoHwAb_AdcValues_IDT (IoHwAb_AdcValuesType): Record with elements
 *   kl15_Voltage of type uint16
 *   mos1_Temperature of type uint16
 *   mos2_Temperature of type uint16
 *
 *********************************************************************************************************************/


#define MosTempSnsr_START_SEC_CODE
#include "MosTempSnsr_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

/**********************************************************************************************************************
 *
 * Runnable Entity Name: Mos2Temperature_Init
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed once after the RTE is started
 *
 *********************************************************************************************************************/
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of documentation area >>                  DO NOT CHANGE THIS COMMENT!
 * Symbol: Mos2Temperature_Init_doc
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of documentation area >>                    DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

FUNC(void, MosTempSnsr_CODE) Mos2Temperature_Init(void) /* PRQA S 0624, 3206 */ /* MD_Rte_0624, MD_Rte_3206 */
{
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of runnable implementation >>             DO NOT CHANGE THIS COMMENT!
 * Symbol: Mos2Temperature_Init
 *********************************************************************************************************************/

  MosTempSnsr_TestDefines(); /* PRQA S 2987 */ /* MD_Rte_2987 */


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of runnable implementation >>               DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
}

/**********************************************************************************************************************
 *
 * Runnable Entity Name: Mos2Temperature_Runnable10ms
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed if at least one of the following trigger conditions occurred:
 *   - triggered on TimingEvent every 10ms
 *
 *********************************************************************************************************************/
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of documentation area >>                  DO NOT CHANGE THIS COMMENT!
 * Symbol: Mos2Temperature_Runnable10ms_doc
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of documentation area >>                    DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

FUNC(void, MosTempSnsr_CODE) Mos2Temperature_Runnable10ms(void) /* PRQA S 0624, 3206 */ /* MD_Rte_0624, MD_Rte_3206 */
{
  IoHwAb_AdcValuesCore0Type adcValues;
  uint32 res1;
  uint32 res2;
  sint16 temp1;
  sint16 temp2;

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of runnable implementation >>             DO NOT CHANGE THIS COMMENT!
 * Symbol: Mos2Temperature_Runnable10ms
 *********************************************************************************************************************/

  /* 1. read NTC sense pin voltages (mV) provided by IoHwAb */
  (void)Rte_Read_IF_IoHwAb_AdcValues_IoHwAb_AdcValues(&adcValues);

  MosTempSnsr_Mos1_mV = adcValues.mos1_TempVoltage;
  MosTempSnsr_Mos2_mV = adcValues.mos2_TempVoltage;

  /* 2. pin voltage -> NTC resistance -> temperature (0.1 degC) */
  temp1 = MosTempSnsr_Convert(MosTempSnsr_Mos1_mV, &res1);
  temp2 = MosTempSnsr_Convert(MosTempSnsr_Mos2_mV, &res2);



  /* 3. publish temperatures (0.1 degC) */
  {
	 MosTempValues.mos1_Temp_dgrC = (float32)temp1/10.0f;
	 MosTempValues.mos2_Temp_dgrC = (float32)temp2/10.0f;
    (void)Rte_Write_IF_MosTemp_MosTemp_Values(&MosTempValues);
  }

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of runnable implementation >>               DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
}


#define MosTempSnsr_STOP_SEC_CODE
#include "MosTempSnsr_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of function definition area >>            DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

static void MosTempSnsr_TestDefines(void)
{
  /* Primitive Types */

  uint16 Test_uint16_IV_1 = InvalidValue_uint16;
}



/* Convert NTC sense pin voltage (mV) to temperature in 0.1 degC.
 * Also returns the computed NTC resistance via resOhm (0xFFFFFFFFUL = open circuit). */
static sint16 MosTempSnsr_Convert(uint16 vMv, uint32 *resOhm)
{
  uint32 r;
  uint8 i;
  sint16 t;

  if (vMv >= MOSTEMPSNSR_OPEN_MV)
  {
    r = 0xFFFFFFFFUL;     /* open circuit marker */
    t = MOSTEMPSNSR_MIN_DGRC; /* open circuit or colder than -40 degC */
  }
  else
  {
    r = (10000UL * (uint32)vMv) / ((uint32)MOSTEMPSNSR_PULLUP_MV - (uint32)vMv);
    if (r >= MosTempSnsr_RTable[0])
    {
      t = MOSTEMPSNSR_MIN_DGRC;
    }
    else if (r <= MosTempSnsr_RTable[33])
    {
      t = MOSTEMPSNSR_MAX_DGRC;
    }
    else
    {
      i = 0U;
      while (r < MosTempSnsr_RTable[i + 1U])
      {
        i++;
      }
      /* linear interpolation between table entries i (cold) and i+1 (warm) */
      t = (sint16)(MOSTEMPSNSR_MIN_DGRC + ((sint16)i * MOSTEMPSNSR_STEP_DGRC)
          + (sint16)((50UL * (MosTempSnsr_RTable[i] - r))
                     / (MosTempSnsr_RTable[i] - MosTempSnsr_RTable[i + 1U])));
    }
  }
  *resOhm = r;
  return t;
}
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of function definition area >>              DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of removed code area >>                   DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of removed code area >>                     DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

/**********************************************************************************************************************
 MISRA 2012 violations and justifications
 *********************************************************************************************************************/

/* module specific MISRA deviations:
   MD_Rte_0624:  MISRA rule: Rule8.3
     Reason:     This MISRA violation is a consequence from the RTE requirements [SWS_Rte_01007] [SWS_Rte_01150].
                 The typedefs are never used in the same context.
     Risk:       No functional risk. Only a cast to uint8* is performed.
     Prevention: Not required.

   MD_Rte_2987:  MISRA rule: Rule2.2
     Reason:     Used to simplify code generation.
     Risk:       No functional risk. There is no side effect.
     Prevention: Not required.

   MD_Rte_3206:  MISRA rule: Rule2.7
     Reason:     The parameter are not used by the code in all possible code variants.
     Risk:       No functional risk.
     Prevention: Not required.

   MD_Rte_TestCode:
     Reason:     This justification is used as summary justification for all deviations caused by wrong analysis tool results.
                 The used analysis tool QAC 9.0 sometimes creates wrong messages. Those deviations are no issues in the RTE code.
     Risk:       No functional risk.
     Prevention: Not required.

*/
