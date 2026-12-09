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
 *             File:  TSC_MotorCdd.h
 *           Config:  last364.dpa
 *        SW-C Type:  MotorCdd
 *
 *        Generator:  MICROSAR RTE Generator Version 4.29.0
 *                    RTE Core Version 1.29.0
 *          License:  CBD2200508
 *
 *      Description:  Header of wrapper software component for Bte-based Rte test cases
 *********************************************************************************************************************/


/** Sender receiver - explicit read services */
Std_ReturnType TSC_MotorCdd_Rte_Read_IF_TstCmd_SG_G_TstCmd(IF_TstCmd *data);

/** Sender receiver - explicit write services */
Std_ReturnType TSC_MotorCdd_Rte_Write_Pp_G_MotorFbk_SG_G_MotorFbk(const SG_G_MotorFbk *data);
Std_ReturnType TSC_MotorCdd_Rte_Write_Pp_MotorDcBusVoltage_Vbus(float32 data);
Std_ReturnType TSC_MotorCdd_Rte_Write_Pp_MotorElectricalAngle_ElectricAngle(float32 data);
Std_ReturnType TSC_MotorCdd_Rte_Write_Pp_MotorFaultStatus_tle9180_Ov_Fault(boolean data);




