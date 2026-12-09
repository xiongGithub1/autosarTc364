/**********************************************************************************************************************
 *  COPYRIGHT
 *  -------------------------------------------------------------------------------------------------------------------
 *  \verbatim
 *
 *                This software is copyright protected and proprietary to Vector Informatik GmbH.
 *                Vector Informatik GmbH grants to you only those rights as set out in the license conditions.
 *                All other rights remain with Vector Informatik GmbH.
 *  \endverbatim
 *  -------------------------------------------------------------------------------------------------------------------
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *             File:  Os_Cfg.h
 *           Config:  last364.dpa
 *      ECU-Project:  last364
 *
 *        Generator:  MICROSAR RTE Generator Version 4.29.0
 *                    RTE Core Version 1.29.0
 *          License:  CBD2200508
 *
 *      Description:  Os definitions
 *********************************************************************************************************************/

#ifndef _OS_CFG_H_
# define _OS_CFG_H_

/* Os definitions */

/* Tasks */
# define Appl_Task_5ms (0U)
# define BSW_Task_10ms (1U)
# define BSW_Task_5ms (2U)
# define BswCore1Task (3U)
# define Default_Appl_Init_Task (4U)
# define Default_MotorInitTask (5U)
# define MotorTask (6U)

/* Counters */
# define SystemTimer (0U)
# define SystemTimer1 (1U)

/* Alarms */
# define Rte_Al_TE_Appl_Task_5ms_0_10ms (0U)
# define Rte_Al_TE_EmbCanTx_EmbCanTx_Fast_5ms (1U)
# define Rte_Al_TE_EmbCanTx_EmbCanTx_Slow_100ms (2U)
# define Rte_Al_TE_StartApp_StartApp_Cyclic1000ms (3U)
# define Rte_Al_TE_StartApp_StartApp_Cyclic1ms (4U)
# define Rte_Al_TE_StartApp_StartApp_Cyclic250ms (5U)
# define Rte_Al_TE2_BSW_Task_10ms_0_10ms (6U)
# define Rte_Al_TE2_BSW_Task_5ms_0_5ms (7U)
# define Rte_Al_TE2_EcuM_EcuM_MainFunction (8U)
# define Rte_Al_TE_IoHwAb_core1_IoHwAb_core1_Runnable_10ms (9U)
# define Rte_Al_TE_MotorTask_0_1ms (10U)

/* Events */
# define Rte_Ev_Cyclic_Appl_Task_5ms_0_10ms (0x01ULL)
# define Rte_Ev_RunS2_EcuM_EcuM_MainFunction (0x01ULL)
# define Rte_Ev_Run_DigApp_DcmEcuReset_ModeSwitch (0x02ULL)
# define Rte_Ev_Run_EmbCanTx_EmbCanTx_Fast_5ms (0x04ULL)
# define Rte_Ev_Run_EmbCanTx_EmbCanTx_Slow_100ms (0x08ULL)
# define Rte_Ev_Run_IoHwAb_core1_IoHwAb_core1_Runnable_10ms (0x02ULL)
# define Rte_Ev_Run_StartApp_StartApp_Cyclic1000ms (0x10ULL)
# define Rte_Ev_Run_StartApp_StartApp_Cyclic1ms (0x20ULL)
# define Rte_Ev_Run_StartApp_StartApp_Cyclic250ms (0x40ULL)

/* Spinlocks */
# define Rte_Spinlock_IoHwAb_core1_Pp_IoHwAb_AdcValues_core1_IoHwAb_AdcValues (0U)
# define Rte_Spinlock_MotorCdd_Pp_G_MotorFbk_SG_G_MotorFbk (1U)
# define Rte_Spinlock_SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx (2U)

/* Resources */

/* ScheduleTables */

/* Cores */
# define OS_CORE_ID_0 (0U)
# define OS_CORE_ID_1 (1U)
# include "usrostyp.h"

/* Trusted Functions */


#endif /* _OS_CFG_H_ */
