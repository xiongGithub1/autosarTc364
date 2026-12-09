/**********************************************************************************************************************
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *             File:  PowerMgr.c
 *           Config:  last364.dpa
 *        SW-C Type:  PowerMgr
 *
 *        Generator:  MICROSAR RTE Generator Version 4.29.0
 *                    RTE Core Version 1.29.0
 *          License:  CBD2200508
 *
 *      Description:  C-Code implementation template for SW-C <PowerMgr>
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

/**********************************************************************************************************************
 *
 * AUTOSAR Modelling Object Descriptions
 *
 **********************************************************************************************************************
 *
 * Operation Prototypes:
 * =====================
 * ReleaseRUN of Port Interface EcuM_StateRequest
 *   
 *
 *********************************************************************************************************************/

#include "Rte_PowerMgr.h"


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of include and declaration area >>        DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

/*
 * KL15 voltage and MOS temperatures are sampled by the IoHwAb SWC and read here
 * via Rte_Read (IF_IoHwAb_AdcValues). kl15_Voltage is already scaled to mV.
 * >12V for 200ms: RequestRUN + ComM Full. <9V for 200ms: NoCom then ReleaseRUN.
 * Init leaves ComM at NoCom so CanNm stays in Bus-Sleep and does not transmit.
 */
#define POWERMGR_KL15_WAKE_MV      (10000U)
#define POWERMGR_KL15_SLEEP_MV     (9000U)
#define POWERMGR_KL15_DEBOUNCE     (20U)
/* CanNm: Timeout(1s)+WaitBusSleep(0.75s) (+margin) 鈫� need >~2s @ 10ms. */
#define POWERMGR_NOCOM_WAIT_MAX    (300U)
/* 1: keep ComM NoCom so CanNm stays Bus-Sleep (no NM TX, no timeout DET). Set 0 to restore. */
//#define POWERMGR_DEBUG_DISABLE_CANNM  (1U)

volatile uint32 PowerMgr_MainCounter = 0U;
volatile uint32 PowerMgr_SleepTrigCount = 0U;
volatile uint32 PowerMgr_Kl15_mV = 0U;
volatile uint8 PowerMgr_RunHeld = 0U;
/* 0=idle, 1=requested NoCom, 2=wait NoCom then ReleaseRUN. */
static uint8 PowerMgr_SleepPhase = 0U;
static uint16 PowerMgr_NoComWait = 0U;
static uint8 PowerMgr_HighCount = 0U;
static uint8 PowerMgr_LowCount = 0U;

uint8 Disable_canNm = 0U;
volatile uint8 PowerMgr_NoComReady = 0U;
volatile uint8 PowerMgr_NoComTimeout = 0U;
volatile Std_ReturnType PowerMgr_ComMReqRet = 0xFFu;
volatile ComM_ModeType PowerMgr_ComMCurMode = 0xFFu;

static void PowerMgr_EnterRun(void);
static void PowerMgr_SampleKl15(void);

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of include and declaration area >>          DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/


/**********************************************************************************************************************
 *
 * Used AUTOSAR Data Types
 *
 **********************************************************************************************************************
 *
 *********************************************************************************************************************/


#define PowerMgr_START_SEC_CODE
#include "PowerMgr_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

/**********************************************************************************************************************
 *
 * Runnable Entity Name: PowerMgr_Init
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed once after the RTE is started
 *
 **********************************************************************************************************************
 *
 * Mode Interfaces:
 * ================
 *   Std_ReturnType Rte_Switch_Pp_PowerMode_Mode(uint8 mode)
 *   Modes of Rte_ModeType_PowerMgr_Mode:
 *   - RTE_MODE_PowerMgr_Mode_GO_SLEEP
 *   - RTE_MODE_PowerMgr_Mode_RUN
 *   - RTE_TRANSITION_PowerMgr_Mode
 *
 *********************************************************************************************************************/
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of documentation area >>                  DO NOT CHANGE THIS COMMENT!
 * Symbol: PowerMgr_Init_doc
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of documentation area >>                    DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

FUNC(void, PowerMgr_CODE) PowerMgr_Init(void) /* PRQA S 0624, 3206 */ /* MD_Rte_0624, MD_Rte_3206 */
{
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of runnable implementation >>             DO NOT CHANGE THIS COMMENT!
 * Symbol: PowerMgr_Init
 *********************************************************************************************************************/

  PowerMgr_SleepPhase = 0U;
  PowerMgr_NoComWait = 0U;
  PowerMgr_HighCount = 0U;
  PowerMgr_LowCount = 0U;
  PowerMgr_RunHeld = 0U;
  PowerMgr_Kl15_mV = 0U;
  PowerMgr_NoComReady = 0U;
  PowerMgr_NoComTimeout = 0U;
  PowerMgr_ComMReqRet = 0xFFu;
  PowerMgr_ComMCurMode = 0xFFu;
  /* Bus-Sleep: CanNm does not transmit until a later FullCom request. */
  PowerMgr_ComMReqRet = Rte_Call_ComM_UserRequest_RequestComMode(COMM_NO_COMMUNICATION);

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of runnable implementation >>               DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
}

/**********************************************************************************************************************
 *
 * Runnable Entity Name: PowerMgr_Main
 *
 *---------------------------------------------------------------------------------------------------------------------
 *
 * Executed if at least one of the following trigger conditions occurred:
 *   - triggered on TimingEvent every 10ms
 *
 **********************************************************************************************************************
 *
 * Mode Interfaces:
 * ================
 *   Std_ReturnType Rte_Switch_Pp_PowerMode_Mode(uint8 mode)
 *   Modes of Rte_ModeType_PowerMgr_Mode:
 *   - RTE_MODE_PowerMgr_Mode_GO_SLEEP
 *   - RTE_MODE_PowerMgr_Mode_RUN
 *   - RTE_TRANSITION_PowerMgr_Mode
 *
 * Service Calls:
 * ==============
 *   Service Invocation:
 *   -------------------
 *   Std_ReturnType Rte_Call_EcuM_StateRequest_ReleaseRUN(void)
 *     Synchronous Service Invocation. Timeout: None
 *     Returned Application Errors: RTE_E_EcuM_StateRequest_E_NOT_OK
 *
 *********************************************************************************************************************/
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of documentation area >>                  DO NOT CHANGE THIS COMMENT!
 * Symbol: PowerMgr_Main_doc
 *********************************************************************************************************************/


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of documentation area >>                    DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/

FUNC(void, PowerMgr_CODE) PowerMgr_Main(void) /* PRQA S 0624, 3206 */ /* MD_Rte_0624, MD_Rte_3206 */
{
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of runnable implementation >>             DO NOT CHANGE THIS COMMENT!
 * Symbol: PowerMgr_Main
 *********************************************************************************************************************/

  PowerMgr_MainCounter++;
  PowerMgr_SampleKl15();

  /* Phase 1: request ComM NoCom (EcuM Fixed needs channels down before Sleep). */
  if (PowerMgr_SleepPhase == 1U)
  {
    PowerMgr_SleepPhase = 2U;
    PowerMgr_NoComWait = 0U;
    PowerMgr_NoComReady = 0U;
    PowerMgr_NoComTimeout = 0U;
    PowerMgr_ComMReqRet = Rte_Call_ComM_UserRequest_RequestComMode(COMM_NO_COMMUNICATION);
  }
  /* Phase 2: wait until ComM is really NoCom, then ReleaseRUN 鈫� EcuM GoSleep. */
  else if (PowerMgr_SleepPhase == 2U)
  {
    ComM_ModeType curMode = COMM_FULL_COMMUNICATION;

    if (Rte_Call_ComM_UserRequest_GetCurrentComMode(&curMode) == E_OK)
    {
      PowerMgr_ComMCurMode = curMode;
      if (curMode == COMM_NO_COMMUNICATION)
      {
        PowerMgr_NoComReady = 1U;
        PowerMgr_SleepPhase = 0U;
        PowerMgr_NoComWait = 0U;
        PowerMgr_LowCount = 0U;
        PowerMgr_RunHeld = 0U;
        (void)Rte_Call_EcuM_StateRequest_ReleaseRUN();
      }
    }

    if (PowerMgr_SleepPhase == 2U)
    {
      PowerMgr_NoComWait++;
      if (PowerMgr_NoComWait >= POWERMGR_NOCOM_WAIT_MAX)
      {
        /* Do NOT ReleaseRUN while ComM still Full 鈥� EcuM would stick in PostRun. */
        PowerMgr_NoComTimeout = 1U;
        PowerMgr_SleepPhase = 0U;
        PowerMgr_NoComWait = 0U;
        PowerMgr_LowCount = 0U;
      }
    }
  }

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << End of runnable implementation >>               DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
}


#define PowerMgr_STOP_SEC_CODE
#include "PowerMgr_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */


/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           << Start of function definition area >>            DO NOT CHANGE THIS COMMENT!
 *********************************************************************************************************************/
static void PowerMgr_EnterRun(void)
{
  PowerMgr_RunHeld = 1U;
  PowerMgr_SleepPhase = 0U;
  PowerMgr_NoComWait = 0U;
  PowerMgr_NoComReady = 0U;
  PowerMgr_NoComTimeout = 0U;
  (void)Rte_Call_EcuM_StateRequest_RequestRUN();
  if (Disable_canNm == 0U)
  PowerMgr_ComMReqRet = Rte_Call_ComM_UserRequest_RequestComMode(COMM_FULL_COMMUNICATION);
}

static void PowerMgr_SampleKl15(void)
{
  IoHwAb_AdcValuesCore0Type adcValues;

  if (Rte_Read_Rp_IoHwAb_AdcValues_IoHwAb_AdcValues(&adcValues) == E_OK)
  {
    PowerMgr_Kl15_mV = adcValues.kl15_Voltage;

    if (PowerMgr_Kl15_mV > POWERMGR_KL15_WAKE_MV)
    {
      if (PowerMgr_HighCount < POWERMGR_KL15_DEBOUNCE)
      {
        PowerMgr_HighCount++;
      }
      PowerMgr_LowCount = 0U;
    }
    else if (PowerMgr_Kl15_mV < POWERMGR_KL15_SLEEP_MV)
    {
      if (PowerMgr_LowCount < POWERMGR_KL15_DEBOUNCE)
      {
        PowerMgr_LowCount++;
      }
      PowerMgr_HighCount = 0U;
    }
    else
    {
      PowerMgr_HighCount = 0U;
      PowerMgr_LowCount = 0U;
    }

    if (PowerMgr_HighCount >= POWERMGR_KL15_DEBOUNCE)
    {
      if ((PowerMgr_RunHeld == 0U) || (PowerMgr_SleepPhase != 0U))
      {
        PowerMgr_EnterRun();
      }
    }
    else if ((PowerMgr_LowCount >= POWERMGR_KL15_DEBOUNCE)
             && (PowerMgr_RunHeld != 0U)
             && (PowerMgr_SleepPhase == 0U))
    {
      PowerMgr_SleepTrigCount++;
      PowerMgr_SleepPhase = 1U;
    }
  }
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
