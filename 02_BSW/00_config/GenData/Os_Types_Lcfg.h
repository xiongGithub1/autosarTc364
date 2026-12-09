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
 *              File: Os_Types_Lcfg.h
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

#ifndef OS_TYPES_LCFG_H
# define OS_TYPES_LCFG_H

/**********************************************************************************************************************
 *  INCLUDES
 *********************************************************************************************************************/

/* AUTOSAR includes */
# include "Std_Types.h"

/* Os module declarations */

/* Os kernel module dependencies */

/* Os hal dependencies */

/**********************************************************************************************************************
 *  GLOBAL CONSTANT MACROS
 *********************************************************************************************************************/

/* OS-Application identifiers. */
#define OsApplication_OsCore1 OsApplication_OsCore1
#define SystemApplication_OsCore0 SystemApplication_OsCore0

/* Trusted function identifiers. */

/* Non-trusted function identifiers. */

/* Fast trusted function identifiers. */

/* Task identifiers. */
#define Appl_Task_5ms Appl_Task_5ms
#define BSW_Task_10ms BSW_Task_10ms
#define BSW_Task_5ms BSW_Task_5ms
#define BrsMainBackgroundTask BrsMainBackgroundTask
#define BrsMainTask BrsMainTask
#define BswCore1Task BswCore1Task
#define Default_Appl_Init_Task Default_Appl_Init_Task
#define Default_Init_Task Default_Init_Task
#define Default_Init_Task_Core1 Default_Init_Task_Core1
#define Default_Init_Task_Core1_Trusted Default_Init_Task_Core1_Trusted
#define Default_Init_Task_Trusted Default_Init_Task_Trusted
#define Default_MotorInitTask Default_MotorInitTask
#define IdleTask_OsCore0 IdleTask_OsCore0
#define IdleTask_OsCore_1 IdleTask_OsCore_1
#define MotorTask MotorTask

/* Category 2 ISR identifiers. */
#define AdcIsr_G1 AdcIsr_G1
#define AdcIsr_G8 AdcIsr_G8
#define CanIsr_0 CanIsr_0
#define CounterIsr_SystemTimer CounterIsr_SystemTimer
#define CounterIsr_SystemTimer1 CounterIsr_SystemTimer1
#define Uart_ASCLIN0ERR_ISR Uart_ASCLIN0ERR_ISR
#define Uart_ASCLIN0RX_ISR Uart_ASCLIN0RX_ISR
#define Uart_ASCLIN0TX_ISR Uart_ASCLIN0TX_ISR
#define XSignalIsr_OsCore0 XSignalIsr_OsCore0
#define XSignalIsr_OsCore1 XSignalIsr_OsCore1

/* Alarm identifiers. */
#define BrsCyclicAlarm_1ms BrsCyclicAlarm_1ms
#define Rte_Al_TE2_BSW_Task_10ms_0_10ms Rte_Al_TE2_BSW_Task_10ms_0_10ms
#define Rte_Al_TE2_BSW_Task_5ms_0_5ms Rte_Al_TE2_BSW_Task_5ms_0_5ms
#define Rte_Al_TE2_EcuM_EcuM_MainFunction Rte_Al_TE2_EcuM_EcuM_MainFunction
#define Rte_Al_TE_Appl_Task_5ms_0_10ms Rte_Al_TE_Appl_Task_5ms_0_10ms
#define Rte_Al_TE_EmbCanTx_EmbCanTx_Fast_5ms Rte_Al_TE_EmbCanTx_EmbCanTx_Fast_5ms
#define Rte_Al_TE_EmbCanTx_EmbCanTx_Slow_100ms Rte_Al_TE_EmbCanTx_EmbCanTx_Slow_100ms
#define Rte_Al_TE_IoHwAb_core1_IoHwAb_core1_Runnable_10ms Rte_Al_TE_IoHwAb_core1_IoHwAb_core1_Runnable_10ms
#define Rte_Al_TE_MotorTask_0_1ms Rte_Al_TE_MotorTask_0_1ms
#define Rte_Al_TE_StartApp_StartApp_Cyclic1000ms Rte_Al_TE_StartApp_StartApp_Cyclic1000ms
#define Rte_Al_TE_StartApp_StartApp_Cyclic1ms Rte_Al_TE_StartApp_StartApp_Cyclic1ms
#define Rte_Al_TE_StartApp_StartApp_Cyclic250ms Rte_Al_TE_StartApp_StartApp_Cyclic250ms

/* Counter identifiers. */
#define SystemTimer SystemTimer
#define SystemTimer1 SystemTimer1

/* ScheduleTable identifiers. */

/* Resource identifiers. */
#define OsResource_EcuM OsResource_EcuM

/* Spinlock identifiers. */
#define Rte_Spinlock_IoHwAb_core1_Pp_IoHwAb_AdcValues_core1_IoHwAb_AdcValues Rte_Spinlock_IoHwAb_core1_Pp_IoHwAb_AdcValues_core1_IoHwAb_AdcValues
#define Rte_Spinlock_MotorCdd_Pp_G_MotorFbk_SG_G_MotorFbk Rte_Spinlock_MotorCdd_Pp_G_MotorFbk_SG_G_MotorFbk
#define Rte_Spinlock_SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx Rte_Spinlock_SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx

/* Peripheral identifiers. */

/* Barrier identifiers. */

/* Trace OS-Application identifiers (All OS-Applications inclusive system objects). */

/* Trace thread identifiers (Tasks and ISRs inclusive system objects). */

/* Trace spinlock identifiers (All spinlocks inclusive system objects). */

/**********************************************************************************************************************
 *  GLOBAL FUNCTION MACROS
 *********************************************************************************************************************/

/**********************************************************************************************************************
 *  GLOBAL DATA TYPES AND STRUCTURES
 *********************************************************************************************************************/
typedef uint32  Os_AppAccessMaskType;

/*! OS-Application identifiers. */
typedef enum
{
  OsApplication_OsCore1 = 0, /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  SystemApplication_OsCore0 = 1, /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  OS_APPID_COUNT = 2,
  INVALID_OSAPPLICATION = OS_APPID_COUNT
} ApplicationType;

/*! Trusted function identifiers. */
typedef enum
{
  OS_TRUSTEDFUNCTIONID_COUNT = 0
} TrustedFunctionIndexType;

/*! Non-trusted function identifiers. */
typedef enum
{
  OS_NONTRUSTEDFUNCTIONID_COUNT = 0
} Os_NonTrustedFunctionIndexType;

/*! Fast trusted function identifiers. */
typedef enum
{
  OS_FASTTRUSTEDFUNCTIONID_COUNT = 0
} Os_FastTrustedFunctionIndexType;

/*! Task identifiers. */
typedef enum
{
  Appl_Task_5ms = 0,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  BSW_Task_10ms = 1,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  BSW_Task_5ms = 2,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  BrsMainBackgroundTask = 3,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  BrsMainTask = 4,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  BswCore1Task = 5,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  Default_Appl_Init_Task = 6,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  Default_Init_Task = 7,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  Default_Init_Task_Core1 = 8,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  Default_Init_Task_Core1_Trusted = 9,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  Default_Init_Task_Trusted = 10,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  Default_MotorInitTask = 11,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  IdleTask_OsCore0 = 12,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  IdleTask_OsCore_1 = 13,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  MotorTask = 14,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  OS_TASKID_COUNT = 15,
  INVALID_TASK = OS_TASKID_COUNT
} TaskType;

/*! Category 2 ISR identifiers. */
typedef enum
{
  AdcIsr_G1 = 0,   /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  AdcIsr_G8 = 1,   /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  CanIsr_0 = 2,   /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  CounterIsr_SystemTimer = 3,   /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  CounterIsr_SystemTimer1 = 4,   /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  Uart_ASCLIN0ERR_ISR = 5,   /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  Uart_ASCLIN0RX_ISR = 6,   /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  Uart_ASCLIN0TX_ISR = 7,   /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  XSignalIsr_OsCore0 = 8,   /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  XSignalIsr_OsCore1 = 9,   /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  OS_ISRID_COUNT = 10,
  INVALID_ISR = OS_ISRID_COUNT
} ISRType;

/*! Alarm identifiers. */
typedef enum
{
  BrsCyclicAlarm_1ms = 0,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  Rte_Al_TE2_BSW_Task_10ms_0_10ms = 1,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  Rte_Al_TE2_BSW_Task_5ms_0_5ms = 2,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  Rte_Al_TE2_EcuM_EcuM_MainFunction = 3,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  Rte_Al_TE_Appl_Task_5ms_0_10ms = 4,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  Rte_Al_TE_EmbCanTx_EmbCanTx_Fast_5ms = 5,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  Rte_Al_TE_EmbCanTx_EmbCanTx_Slow_100ms = 6,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  Rte_Al_TE_IoHwAb_core1_IoHwAb_core1_Runnable_10ms = 7,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  Rte_Al_TE_MotorTask_0_1ms = 8,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  Rte_Al_TE_StartApp_StartApp_Cyclic1000ms = 9,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  Rte_Al_TE_StartApp_StartApp_Cyclic1ms = 10,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  Rte_Al_TE_StartApp_StartApp_Cyclic250ms = 11,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  OS_ALARMID_COUNT = 12
} AlarmType;

/*! Counter identifiers. */
typedef enum
{
  SystemTimer = 0,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  SystemTimer1 = 1,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  OS_COUNTERID_COUNT = 2
} CounterType;

/*! ScheduleTable identifiers. */
typedef enum
{
  OS_SCHTID_COUNT = 0
} ScheduleTableType;

/*! Resource identifiers. */
typedef enum
{
  OsResource_EcuM = 0,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  OS_RESOURCEID_COUNT = 1
} ResourceType;

/*! Spinlock identifiers. */
typedef enum
{
  Rte_Spinlock_IoHwAb_core1_Pp_IoHwAb_AdcValues_core1_IoHwAb_AdcValues = 0,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  Rte_Spinlock_MotorCdd_Pp_G_MotorFbk_SG_G_MotorFbk = 1,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  Rte_Spinlock_SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx = 2,  /* PRQA S 0784 */ /* MD_Os_Rule5.5_0784 */
  OS_SPINLOCKID_COUNT = 3,
  INVALID_SPINLOCK = OS_SPINLOCKID_COUNT
} SpinlockIdType;

/*! Peripheral identifiers. */
typedef enum
{
  OS_PERIPHERALID_COUNT = 0
} Os_PeripheralIdType;

/*! Barrier identifiers. */
typedef enum
{
  OS_BARRIERID_COUNT = 0
} Os_BarrierIdType;

/*! Trace OS-Application identifiers (All OS-Applications inclusive system objects). */
typedef enum
{
  OS_TRACE_APPID_COUNT = 0,
  OS_TRACE_INVALID_APPLICATION = OS_TRACE_APPID_COUNT + 1
} Os_TraceAppIdType;

/*! Trace thread identifiers (Tasks and ISRs inclusive system objects). */
typedef enum
{
  OS_TRACE_THREADID_COUNT = 0,
  OS_TRACE_INVALID_THREAD = OS_TRACE_THREADID_COUNT + 1
} Os_TraceThreadIdType;

/*! Trace spinlock identifiers (All spinlocks inclusive system objects). */
typedef enum
{
  OS_TRACE_NUMBER_OF_CONFIGURED_SPINLOCKS = 0,
  OS_TRACE_NUMBER_OF_ALL_SPINLOCKS = 0,
  OS_TRACE_INVALID_SPINLOCK = OS_TRACE_NUMBER_OF_ALL_SPINLOCKS + 1
} Os_TraceSpinlockIdType;

/**********************************************************************************************************************
 *  GLOBAL DATA PROTOTYPES
 *********************************************************************************************************************/

/**********************************************************************************************************************
 *  GLOBAL CONSTANT DATA PROTOTYPES
 *********************************************************************************************************************/

/**********************************************************************************************************************
 *  GLOBAL FUNCTION PROTOTYPES
 *********************************************************************************************************************/


#endif /* OS_TYPES_LCFG_H */

/**********************************************************************************************************************
 *  END OF FILE: Os_Types_Lcfg.h
 *********************************************************************************************************************/
