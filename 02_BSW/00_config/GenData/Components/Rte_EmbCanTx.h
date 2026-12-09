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
 *             File:  Rte_EmbCanTx.h
 *           Config:  last364.dpa
 *      ECU-Project:  last364
 *
 *        Generator:  MICROSAR RTE Generator Version 4.29.0
 *                    RTE Core Version 1.29.0
 *          License:  CBD2200508
 *
 *      Description:  Application header file for SW-C <EmbCanTx>
 *********************************************************************************************************************/

/* double include prevention */
#ifndef RTE_EMBCANTX_H
# define RTE_EMBCANTX_H

# ifndef RTE_CORE
#  ifdef RTE_APPLICATION_HEADER_FILE
#   error Multiple application header files included.
#  endif
#  define RTE_APPLICATION_HEADER_FILE
#  ifndef RTE_PTR2ARRAYBASETYPE_PASSING
#   define RTE_PTR2ARRAYBASETYPE_PASSING
#  endif
# endif

# ifdef __cplusplus
extern "C"
{
# endif /* __cplusplus */

/* include files */

# include "Rte_EmbCanTx_Type.h"
# include "Rte_DataHandleType.h"


# define RTE_START_SEC_CODE
# include "Rte_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

/**********************************************************************************************************************
 * API prototypes
 *********************************************************************************************************************/
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_EmbCanTx_IF_MosTemp_MosTemp_Values(P2VAR(MosTemp_ValuesType, AUTOMATIC, RTE_EMBCANTX_APPL_VAR) data); /* PRQA S 0786, 3449, 0624 */ /* MD_Rte_0786, MD_Rte_3449, MD_Rte_0624 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Read_EmbCanTx_Rp_G_MotorFbk_SG_G_MotorFbk(P2VAR(SG_G_MotorFbk, AUTOMATIC, RTE_EMBCANTX_APPL_VAR) data); /* PRQA S 0786, 3449, 0624 */ /* MD_Rte_0786, MD_Rte_3449, MD_Rte_0624 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_EmbCanTx_Pp_G_MotorFbk_SG_G_MotorFbk(P2CONST(SG_G_MotorFbk, AUTOMATIC, RTE_EMBCANTX_APPL_DATA) data); /* PRQA S 0786, 3449, 0624 */ /* MD_Rte_0786, MD_Rte_3449, MD_Rte_0624 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_EmbCanTx_SG_G_DbgForce_SG_G_DbgForce(P2CONST(SG_G_DbgForce, AUTOMATIC, RTE_EMBCANTX_APPL_DATA) data); /* PRQA S 0786, 3449, 0624 */ /* MD_Rte_0786, MD_Rte_3449, MD_Rte_0624 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_EmbCanTx_SG_G_DbgTemp_SG_G_DbgTemp(P2CONST(SG_G_DbgTemp, AUTOMATIC, RTE_EMBCANTX_APPL_DATA) data); /* PRQA S 0786, 3449, 0624 */ /* MD_Rte_0786, MD_Rte_3449, MD_Rte_0624 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_EmbCanTx_SG_G_TempSns_SG_G_TempSns(P2CONST(SG_G_TempSns, AUTOMATIC, RTE_EMBCANTX_APPL_DATA) data); /* PRQA S 0786, 3449, 0624 */ /* MD_Rte_0786, MD_Rte_3449, MD_Rte_0624 */

# define RTE_STOP_SEC_CODE
# include "Rte_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */


# ifndef RTE_CORE

/**********************************************************************************************************************
 * Rte_Read_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
#  define Rte_Read_IF_MosTemp_MosTemp_Values Rte_Read_EmbCanTx_IF_MosTemp_MosTemp_Values
#  define Rte_Read_IF_PressureValues_PressureValues Rte_Read_EmbCanTx_IF_PressureValues_PressureValues

#  define Rte_Read_EmbCanTx_IF_PressureValues_PressureValues(data) (*(data) = Rte_C_Pressure_ValuesType_0, ((Std_ReturnType)RTE_E_UNCONNECTED))
#  define Rte_Read_Rp_G_MotorFbk_SG_G_MotorFbk Rte_Read_EmbCanTx_Rp_G_MotorFbk_SG_G_MotorFbk


/**********************************************************************************************************************
 * Rte_Write_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
#  define Rte_Write_Pp_G_MotorFbk_SG_G_MotorFbk Rte_Write_EmbCanTx_Pp_G_MotorFbk_SG_G_MotorFbk
#  define Rte_Write_SG_G_DbgForce_SG_G_DbgForce Rte_Write_EmbCanTx_SG_G_DbgForce_SG_G_DbgForce
#  define Rte_Write_SG_G_DbgTemp_SG_G_DbgTemp Rte_Write_EmbCanTx_SG_G_DbgTemp_SG_G_DbgTemp
#  define Rte_Write_SG_G_TempSns_SG_G_TempSns Rte_Write_EmbCanTx_SG_G_TempSns_SG_G_TempSns


# endif /* !defined(RTE_CORE) */


# define EmbCanTx_START_SEC_CODE
# include "EmbCanTx_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

/**********************************************************************************************************************
 * Runnable entities
 *********************************************************************************************************************/

# ifndef RTE_CORE
#  define RTE_RUNNABLE_EmbCanTx_Fast_5ms EmbCanTx_Fast_5ms
#  define RTE_RUNNABLE_EmbCanTx_Slow_100ms EmbCanTx_Slow_100ms
# endif

FUNC(void, EmbCanTx_CODE) EmbCanTx_Fast_5ms(void); /* PRQA S 3451, 0786, 3449 */ /* MD_Rte_3451, MD_Rte_0786, MD_Rte_3449 */
FUNC(void, EmbCanTx_CODE) EmbCanTx_Slow_100ms(void); /* PRQA S 3451, 0786, 3449 */ /* MD_Rte_3451, MD_Rte_0786, MD_Rte_3449 */

# define EmbCanTx_STOP_SEC_CODE
# include "EmbCanTx_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

# ifdef __cplusplus
} /* extern "C" */
# endif /* __cplusplus */

#endif /* RTE_EMBCANTX_H */

/**********************************************************************************************************************
 MISRA 2012 violations and justifications
 *********************************************************************************************************************/

/* module specific MISRA deviations:
   MD_Rte_0624:  MISRA rule: Rule8.3
     Reason:     This MISRA violation is a consequence from the RTE requirements [SWS_Rte_01007] [SWS_Rte_01150].
                 The typedefs are never used in the same context.
     Risk:       No functional risk. Only a cast to uint8* is performed.
     Prevention: Not required.

   MD_Rte_0786:  MISRA rule: Rule5.5
     Reason:     Same macro and idintifier names in first 63 characters are required to meet AUTOSAR spec.
     Risk:       No functional risk.
     Prevention: Not required.

   MD_Rte_3449:  MISRA rule: Rule8.5
     Reason:     Schedulable entities are declared by the RTE and also by the BSW modules.
     Risk:       No functional risk.
     Prevention: Not required.

   MD_Rte_3451:  MISRA rule: Rule8.5
     Reason:     Schedulable entities are declared by the RTE and also by the BSW modules.
     Risk:       No functional risk.
     Prevention: Not required.

*/
