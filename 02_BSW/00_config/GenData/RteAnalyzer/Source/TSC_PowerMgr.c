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
 *             File:  TSC_PowerMgr.c
 *           Config:  last364.dpa
 *        SW-C Type:  PowerMgr
 *
 *        Generator:  MICROSAR RTE Generator Version 4.29.0
 *                    RTE Core Version 1.29.0
 *          License:  CBD2200508
 *
 *      Description:  Implementation of wrapper software component for Bte-based Rte test cases
 *********************************************************************************************************************/
#include "Rte_PowerMgr.h"
#include "TSC_PowerMgr.h"















     /* Client Server Interfaces: */


     /* Service calls */
Std_ReturnType TSC_PowerMgr_Rte_Call_ComM_UserRequest_RequestComMode(ComM_ModeType ComMode)
{
  return Rte_Call_ComM_UserRequest_RequestComMode(ComMode);
}
Std_ReturnType TSC_PowerMgr_Rte_Call_EcuM_StateRequest_RequestRUN(void)
{
  return Rte_Call_EcuM_StateRequest_RequestRUN();
}


     /* Mode Interfaces */




     /* Trigger Interfaces */

     /* Inter-Runnable variables */






Std_ReturnType TSC_PowerMgr_Rte_Read_Rp_IoHwAb_AdcValues_IoHwAb_AdcValues(IoHwAb_AdcValuesCore0Type *data)
{
  return Rte_Read_Rp_IoHwAb_AdcValues_IoHwAb_AdcValues(data);
}








     /* Client Server Interfaces: */


     /* Service calls */
Std_ReturnType TSC_PowerMgr_Rte_Call_ComM_UserRequest_GetCurrentComMode(ComM_ModeType *ComMode)
{
  return Rte_Call_ComM_UserRequest_GetCurrentComMode(ComMode);
}
Std_ReturnType TSC_PowerMgr_Rte_Call_EcuM_StateRequest_ReleaseRUN(void)
{
  return Rte_Call_EcuM_StateRequest_ReleaseRUN();
}


     /* Mode Interfaces */




     /* Trigger Interfaces */

     /* Inter-Runnable variables */







     /* PowerMgr */
      /* PowerMgr */



