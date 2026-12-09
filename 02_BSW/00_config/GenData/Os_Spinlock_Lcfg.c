/**********************************************************************************************************************
 *  COPYRIGHT
 *  -------------------------------------------------------------------------------------------------------------------
 *  \verbatim
 *
 *                 This software is copyright protected and proprietary to Vector Informatik GmbH.
 *                 Vector Informatik GmbH grants to you only those rights as set out in the license conditions.
 *                 All other rights remain with Vector Informatik GmbH.
 *  \endverbatim
 *  -------------------------------------------------------------------------------------------------------------------
 *  LICENSE
 *  -------------------------------------------------------------------------------------------------------------------
 *            Module: Os
 *           Program: MSR_Vector_SLP4
 *          Customer: China Lithium Battery Technology Co., Ltd.
 *       Expiry Date: 2025-08-26
 *  Ordered Derivat.: SAK-TC387QP-160F300S AE
 *    License Scope : The usage is restricted to CBD2200508_D00
 *
 *  -------------------------------------------------------------------------------------------------------------------
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *              File: Os_Spinlock_Lcfg.c
 *   Generation Time: 2026-11-27 18:22:18
 *           Project: last364 - Version 1.0
 *          Delivery: CBD2200508_D00
 *      Tool Version: DaVinci Configurator Classic (beta) 5.25.37 SP2
 *
 *
 *********************************************************************************************************************/

/**********************************************************************************************************************
 ! BETA VERSION                                                                                                       !
 !!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
 ! This version of DaVinci Configurator Classic and/or the related Basic Software Package is BETA software.               !
 ! BETA Software is basically operable, but not sufficiently tested, verified and/or qualified for use in series      !
 ! production and/or in vehicles operating on public or non-public roads.                                             !
 ! In particular, without limitation, BETA Software may cause unpredictable ECU behavior, may not provide all         !
 ! functions necessary for use in series production and/or may not comply with quality requirements which are         !
 ! necessary according to the state of the art. BETA Software must not be used in series production.                  !
 !!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
**********************************************************************************************************************/

/* PRQA S 0777, 0779, 0828 EOF */ /* MD_MSR_Rule5.1, MD_MSR_Rule5.2, MD_MSR_Dir1.1 */

#define OS_SPINLOCK_LCFG_SOURCE

/**********************************************************************************************************************
 *  INCLUDES
 *********************************************************************************************************************/

/* AUTOSAR includes */
#include "Std_Types.h"

/* Os module declarations */
#include "Os_Spinlock_Lcfg.h"
#include "Os_Spinlock.h"

/* Os kernel module dependencies */
#include "Os_Application_Lcfg.h"
#include "Os_Scheduler_Types.h"
#include "Os_Trace_Lcfg.h"

/* Os hal dependencies */


/**********************************************************************************************************************
 *  LOCAL CONSTANT MACROS
 *********************************************************************************************************************/

/**********************************************************************************************************************
 *  LOCAL FUNCTION MACROS
 *********************************************************************************************************************/

/**********************************************************************************************************************
 *  LOCAL DATA TYPES AND STRUCTURES
 *********************************************************************************************************************/

/**********************************************************************************************************************
 *  LOCAL DATA PROTOTYPES
 *********************************************************************************************************************/

#define OS_START_SEC_CORESHARED_0X00000003_VAR_NOCACHE_NOINIT_UNSPECIFIED
#include "Os_MemMap_OsSections.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

/*! Dynamic spinlock data: Rte_Spinlock_IoHwAb_core1_Pp_IoHwAb_AdcValues_core1_IoHwAb_AdcValues */
OS_LOCAL VAR(Os_SpinlockType, OS_VAR_NOINIT) OsCfg_Spinlock_Rte_Spinlock_IoHwAb_core1_Pp_IoHwAb_AdcValues_core1_IoHwAb_AdcValues_Dyn;

#define OS_STOP_SEC_CORESHARED_0X00000003_VAR_NOCACHE_NOINIT_UNSPECIFIED
#include "Os_MemMap_OsSections.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */


#define OS_START_SEC_CORESHARED_0X00000003_VAR_NOCACHE_NOINIT_UNSPECIFIED
#include "Os_MemMap_OsSections.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

/*! Dynamic spinlock data: Rte_Spinlock_MotorCdd_Pp_G_MotorFbk_SG_G_MotorFbk */
OS_LOCAL VAR(Os_SpinlockType, OS_VAR_NOINIT) OsCfg_Spinlock_Rte_Spinlock_MotorCdd_Pp_G_MotorFbk_SG_G_MotorFbk_Dyn;

#define OS_STOP_SEC_CORESHARED_0X00000003_VAR_NOCACHE_NOINIT_UNSPECIFIED
#include "Os_MemMap_OsSections.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */


#define OS_START_SEC_CORESHARED_0X00000003_VAR_NOCACHE_NOINIT_UNSPECIFIED
#include "Os_MemMap_OsSections.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

/*! Dynamic spinlock data: Rte_Spinlock_SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx */
OS_LOCAL VAR(Os_SpinlockType, OS_VAR_NOINIT) OsCfg_Spinlock_Rte_Spinlock_SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx_Dyn;

#define OS_STOP_SEC_CORESHARED_0X00000003_VAR_NOCACHE_NOINIT_UNSPECIFIED
#include "Os_MemMap_OsSections.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */


/**********************************************************************************************************************
 *  GLOBAL DATA
 *********************************************************************************************************************/

/**********************************************************************************************************************
 *  GLOBAL CONSTANT DATA
 *********************************************************************************************************************/

#define OS_START_SEC_CONST_UNSPECIFIED
#include "Os_MemMap_OsSections.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */


/*! Spinlock configuration data: Rte_Spinlock_IoHwAb_core1_Pp_IoHwAb_AdcValues_core1_IoHwAb_AdcValues */
CONST(Os_SpinlockConfigType, OS_CONST) OsCfg_Spinlock_Rte_Spinlock_IoHwAb_core1_Pp_IoHwAb_AdcValues_core1_IoHwAb_AdcValues =
{
  /* .Lock            = */
  {
    /* .Dyn                   = */ OS_SPINLOCK_CASTDYN_SPINLOCK_2_LOCK(OsCfg_Spinlock_Rte_Spinlock_IoHwAb_core1_Pp_IoHwAb_AdcValues_core1_IoHwAb_AdcValues_Dyn),
    /* .AccessingApplications = */ (OS_APPID2MASK(OsApplication_OsCore1) | OS_APPID2MASK(SystemApplication_OsCore0)),  /* PRQA S 0410 */ /* MD_MSR_Dir1.1 */
    /* .Type                  = */ OS_LOCKTYPE_SPINLOCK
  },
  /* .Method          = */ OS_SPINLOCKMETHOD_CAT2,
  /* .CeilingPriority = */ (Os_TaskPrioType)0u,
  /* .Mode            = */ OS_SPINLOCKMODE_SUPERVISOR,
  /* .Trace           = */ OS_SPINLOCKTRACE_ENABLED,
  /* .Checks          = */ OS_SPINLOCKCHECK_ENABLED,
  /* .Order           = */ (Os_SpinlockOrderType)0u,
  /* .TimingHookTrace = */ NULL_PTR
};


/*! Spinlock configuration data: Rte_Spinlock_MotorCdd_Pp_G_MotorFbk_SG_G_MotorFbk */
CONST(Os_SpinlockConfigType, OS_CONST) OsCfg_Spinlock_Rte_Spinlock_MotorCdd_Pp_G_MotorFbk_SG_G_MotorFbk =
{
  /* .Lock            = */
  {
    /* .Dyn                   = */ OS_SPINLOCK_CASTDYN_SPINLOCK_2_LOCK(OsCfg_Spinlock_Rte_Spinlock_MotorCdd_Pp_G_MotorFbk_SG_G_MotorFbk_Dyn),
    /* .AccessingApplications = */ (OS_APPID2MASK(OsApplication_OsCore1) | OS_APPID2MASK(SystemApplication_OsCore0)),  /* PRQA S 0410 */ /* MD_MSR_Dir1.1 */
    /* .Type                  = */ OS_LOCKTYPE_SPINLOCK
  },
  /* .Method          = */ OS_SPINLOCKMETHOD_CAT2,
  /* .CeilingPriority = */ (Os_TaskPrioType)0u,
  /* .Mode            = */ OS_SPINLOCKMODE_SUPERVISOR,
  /* .Trace           = */ OS_SPINLOCKTRACE_ENABLED,
  /* .Checks          = */ OS_SPINLOCKCHECK_ENABLED,
  /* .Order           = */ (Os_SpinlockOrderType)0u,
  /* .TimingHookTrace = */ NULL_PTR
};


/*! Spinlock configuration data: Rte_Spinlock_SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx */
CONST(Os_SpinlockConfigType, OS_CONST) OsCfg_Spinlock_Rte_Spinlock_SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx =
{
  /* .Lock            = */
  {
    /* .Dyn                   = */ OS_SPINLOCK_CASTDYN_SPINLOCK_2_LOCK(OsCfg_Spinlock_Rte_Spinlock_SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx_Dyn),
    /* .AccessingApplications = */ (OS_APPID2MASK(OsApplication_OsCore1) | OS_APPID2MASK(SystemApplication_OsCore0)),  /* PRQA S 0410 */ /* MD_MSR_Dir1.1 */
    /* .Type                  = */ OS_LOCKTYPE_SPINLOCK
  },
  /* .Method          = */ OS_SPINLOCKMETHOD_CAT2,
  /* .CeilingPriority = */ (Os_TaskPrioType)0u,
  /* .Mode            = */ OS_SPINLOCKMODE_SUPERVISOR,
  /* .Trace           = */ OS_SPINLOCKTRACE_ENABLED,
  /* .Checks          = */ OS_SPINLOCKCHECK_ENABLED,
  /* .Order           = */ (Os_SpinlockOrderType)0u,
  /* .TimingHookTrace = */ NULL_PTR
};

/*! Object reference table for spinlocks. */
CONSTP2CONST(Os_SpinlockConfigType, OS_CONST, OS_CONST) OsCfg_SpinlockRefs[OS_SPINLOCKID_COUNT + 1] =           /* PRQA S 4521 */ /* MD_Os_Rule10.1_4521 */
{
  &OsCfg_Spinlock_Rte_Spinlock_IoHwAb_core1_Pp_IoHwAb_AdcValues_core1_IoHwAb_AdcValues,
  &OsCfg_Spinlock_Rte_Spinlock_MotorCdd_Pp_G_MotorFbk_SG_G_MotorFbk,
  &OsCfg_Spinlock_Rte_Spinlock_SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx,
  NULL_PTR
};

#define OS_STOP_SEC_CONST_UNSPECIFIED
#include "Os_MemMap_OsSections.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */


/**********************************************************************************************************************
 *  LOCAL FUNCTION PROTOTYPES
 *********************************************************************************************************************/

/**********************************************************************************************************************
 *  LOCAL FUNCTIONS
 *********************************************************************************************************************/

/**********************************************************************************************************************
 *  GLOBAL FUNCTIONS
 *********************************************************************************************************************/


/**********************************************************************************************************************
 *  END OF FILE: Os_Spinlock_Lcfg.c
 *********************************************************************************************************************/
