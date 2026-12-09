/**********************************************************************************************************************
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *             File:  EmbCanTx.c
 *           Config:  last364.dpa
 *        SW-C Type:  EmbCanTx
 *
 *        Generator:  MICROSAR RTE Generator Version 4.29.0
 *                    RTE Core Version 1.29.0
 *          License:  CBD2200508
 *
 *      Description:  C-Code implementation template for SW-C <EmbCanTx>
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

#include "Rte_EmbCanTx.h"
//#include "TSC_EmbCanTx.h"


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of include and declaration area >>        DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

#include "string.h"
#include "float.h"

extern volatile float32 PressureSensor_P1_N;


static uint8 EmbCanTx_DegCToCan(float32 degC);
static uint16 EmbCanTx_ForceNToCan(float32 forceN);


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
 * Rte_DT_SG_G_TstCmd_0: Integer in interval [0...7]
 * boolean: Boolean (standard type)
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
 * mos1_TemperatureType (mos_TemperatureType): Real in interval [-FLT_MAX...FLT_MAX] with single precision
 * sint16: Integer in interval [-32768...32767] (standard type)
 * sint8: Integer in interval [-128...127] (standard type)
 * uint16: Integer in interval [0...65535] (standard type)
 * uint16 (OriginAngle): Integer in interval [0...65535] (standard type)
 * uint16 (VoltageMvType): Integer in interval [0...65535] (standard type)
 * uint8 (MotorMd): Integer in interval [0...255] (standard type)
 *
 * Enumeration Types:
 * ==================
 * uint8: Enumeration of integer in interval [0...255] with enumerators
 *   Cx00_Idle (0U)
 *   Cx01_Stop (1U)
 *   Cx02_FocSpeed (2U)
 *   Cx03_FocCurrent (3U)
 *   Cx04_OpenLoop (4U)
 *   Cx05_Calibration (5U)
 *   Cx06_CalibrationErase (6U)
 *   Cx07_CalibrationSave (7U)
 *
 * Record Types:
 * =============
 * IoHwAb_AdcValues_IDT (IoHwAb_AdcValuesType): Record with elements
 *   kl15_Voltage of type uint16
 *   mos1_TempVoltage of type uint16
 *   mos2_TempVoltage of type uint16
 * MosTemp_ValuesType: Record with elements
 *   mos1_Temp_dgrC of type mos1_TemperatureType
 *   mos2_Temp_dgrC of type mos1_TemperatureType
 * SG_G_DbgElec: Record with elements
 *   EMB_Dbg_ActualId of type sint8
 *   EMB_Dbg_ActualIq of type sint8
 *   EMB_Dbg_TargetId of type sint8
 *   EMB_Dbg_TargetIq of type sint8
 *   EMB_Dbg_Ud of type sint8
 *   EMB_Dbg_Uq of type sint8
 * SG_G_DbgSupply: Record with elements
 *   EMB_Dbg_KL15_Vol of type uint16
 *   EMB_Dbg_KL30_Vol of type uint16
 * SG_G_DbgTemp: Record with elements
 *   EMB_Dbg_MCUTemp of type uint8
 *   EMB_Dbg_MosTemp of type uint8
 *   EMB_Dbg_MotorTemp of type uint8
 * SG_G_MotorFbk: Record with elements
 *   EMB_ActualId of type sint16
 *   EMB_ActualIq of type sint16
 *   EMB_ActualPos of type sint16
 *   EMB_ActualSpeed of type sint16
 *   EMB_ElectricAngle of type sint16
 *   EMB_Ud of type sint16
 *   EMB_Uq of type sint16
 *   EMB_Vbus of type uint16
 * SG_G_TempSns: Record with elements
 *   EMB_MCUTemp of type uint8
 *   EMB_MosTemp of type uint8
 *   EMB_MotorTemp of type uint8
 * SG_G_TstCmd: Record with elements
 *   TST_MotorModeReq of type Rte_DT_SG_G_TstCmd_0
 *   TST_OutputEnable of type boolean
 *   TST_TargetId of type sint8
 *   TST_TargetIq of type sint8
 *   TST_TargetPos of type sint16
 *   TST_TargetSpeed of type sint16
 *
 *********************************************************************************************************************/


#define EmbCanTx_START_SEC_CODE
#include "EmbCanTx_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

/**********************************************************************************************************************
 *
 * Runnable Entity Name: EmbCanTx_Fast_5ms
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed if at least one of the following trigger conditions occurred:
 *   - triggered on TimingEvent every 5ms
 *
 **********************************************************************************************************************
 *
 * Input Interfaces:
 * =================
 *   Explicit S/R API:
 *   -----------------
 *   Std_ReturnType Rte_Read_IF_MosTemp_MosTemp_Values(MosTemp_ValuesType *data)
 *   Std_ReturnType Rte_Read_Rp_G_MotorFbk_SG_G_MotorFbk(SG_G_MotorFbk *data)
 *
 * Output Interfaces:
 * ==================
 *   Explicit S/R API:
 *   -----------------
 *   Std_ReturnType Rte_Write_Pp_G_MotorFbk_SG_G_MotorFbk(const SG_G_MotorFbk *data)
 *   Std_ReturnType Rte_Write_SG_G_DbgTemp_SG_G_DbgTemp(const SG_G_DbgTemp *data)
 *   Std_ReturnType Rte_Write_SG_G_TempSns_SG_G_TempSns(const SG_G_TempSns *data)
 *
 *********************************************************************************************************************/
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of documentation area >>                  DO NOT CHANGE THIS COMMENT!
 * Symbol: EmbCanTx_Fast_5ms_doc
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of documentation area >>                    DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

FUNC(void, EmbCanTx_CODE) EmbCanTx_Fast_5ms(void) /* PRQA S 0624, 3206 */ /* MD_Rte_0624, MD_Rte_3206 */
{
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of runnable implementation >>             DO NOT CHANGE THIS COMMENT!
 * Symbol: EmbCanTx_Fast_5ms
 *********************************************************************************************************************/

  MosTemp_ValuesType mosTemp;
  Pressure_ValuesType pressure;
  SG_G_MotorFbk motorFbk;
  SG_G_DbgForce dbgForce;
  SG_G_DbgTemp dbgTemp;
  float32 forceN;
  uint8 mosRaw;
  uint8 mcuRaw;

  (void)memset(&mosTemp, 0, sizeof(mosTemp));
  (void)memset(&pressure, 0, sizeof(pressure));
  (void)memset(&motorFbk, 0, sizeof(motorFbk));
  (void)memset(&dbgForce, 0, sizeof(dbgForce));
  (void)memset(&dbgTemp, 0, sizeof(dbgTemp));

  (void)Rte_Read_Rp_G_MotorFbk_SG_G_MotorFbk(&motorFbk);
  (void)Rte_Write_Pp_G_MotorFbk_SG_G_MotorFbk(&motorFbk);

  (void)Rte_Read_IF_MosTemp_MosTemp_Values(&mosTemp);
  mosRaw = EmbCanTx_DegCToCan(mosTemp.mos1_Temp_dgrC);
  mcuRaw = EmbCanTx_DegCToCan(mosTemp.mos2_Temp_dgrC);
  dbgTemp.EMB_Dbg_MosTemp = mosRaw;
  dbgTemp.EMB_Dbg_MCUTemp = mcuRaw;
  dbgTemp.EMB_Dbg_MotorTemp = 0U;
  (void)Rte_Write_SG_G_DbgTemp_SG_G_DbgTemp(&dbgTemp);

  /* Pressure port is currently unconnected in RTE; fall back to PressureSensor_P1_N. */
  if (Rte_Read_IF_PressureValues_PressureValues(&pressure) == RTE_E_OK)
  {
    forceN = pressure.PressureValue1 * 1000.0F;
  }
  else
  {
    forceN = PressureSensor_P1_N;
  }
  dbgForce.EMB_Dbg_ActualForce = EmbCanTx_ForceNToCan(forceN);
  dbgForce.EMB_Dbg_Target_Force = 0U;
  dbgForce.EMB_Dbg_ForceSensorAlive_Cnt = 0U;
  dbgForce.EMB_Dbg_ForceSensorCRC_Cnt = 0U;
  (void)Rte_Write_SG_G_DbgForce_SG_G_DbgForce(&dbgForce);

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of runnable implementation >>               DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
}

/**********************************************************************************************************************
 *
 * Runnable Entity Name: EmbCanTx_Slow_100ms
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed if at least one of the following trigger conditions occurred:
 *   - triggered on TimingEvent every 100ms
 *
 *********************************************************************************************************************/
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of documentation area >>                  DO NOT CHANGE THIS COMMENT!
 * Symbol: EmbCanTx_Slow_100ms_doc
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of documentation area >>                    DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

FUNC(void, EmbCanTx_CODE) EmbCanTx_Slow_100ms(void) /* PRQA S 0624, 3206 */ /* MD_Rte_0624, MD_Rte_3206 */
{
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of runnable implementation >>             DO NOT CHANGE THIS COMMENT!
 * Symbol: EmbCanTx_Slow_100ms
 *********************************************************************************************************************/

  MosTemp_ValuesType mosTemp;
  SG_G_TempSns tempSns;

  (void)memset(&mosTemp, 0, sizeof(mosTemp));
  (void)memset(&tempSns, 0, sizeof(tempSns));

  (void)Rte_Read_IF_MosTemp_MosTemp_Values(&mosTemp);
  tempSns.EMB_MosTemp = EmbCanTx_DegCToCan(mosTemp.mos1_Temp_dgrC);
  tempSns.EMB_MCUTemp = EmbCanTx_DegCToCan(mosTemp.mos2_Temp_dgrC);
  tempSns.EMB_MotorTemp = 0U;
  (void)Rte_Write_SG_G_TempSns_SG_G_TempSns(&tempSns);

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of runnable implementation >>               DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
}


#define EmbCanTx_STOP_SEC_CODE
#include "EmbCanTx_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of function definition area >>            DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

static uint8 EmbCanTx_DegCToCan(float32 degC)
{
  float32 raw;

  raw = degC + 40.0F;
  if (raw > 255.0F)
  {
    return 255U;
  }
  if (raw < 0.0F)
  {
    return 0U;
  }
  return (uint8)raw;
}

static uint16 EmbCanTx_ForceNToCan(float32 forceN)
{
  if (forceN > 65535.0F)
  {
    return 65535U;
  }
  if (forceN < 0.0F)
  {
    return 0U;
  }
  return (uint16)forceN;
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
   MD_Rte_0315:  MISRA rule: Dir1.1
     Reason:     Pointer cast to void because generic access is necessary.
     Risk:       No functional risk. Only a cast to uint8* is performed.
     Prevention: Not required.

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

   MD_Rte_3226:  MISRA rule: Rule13.4
     Reason:     Needed for function like macro to do arithmetic operations in sub macros
     Risk:       No functional risk.
     Prevention: Not required.

   MD_Rte_TestCode:
     Reason:     This justification is used as summary justification for all deviations caused by wrong analysis tool results.
                 The used analysis tool QAC 9.0 sometimes creates wrong messages. Those deviations are no issues in the RTE code.
     Risk:       No functional risk.
     Prevention: Not required.

*/
