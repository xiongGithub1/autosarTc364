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
 *             File:  TSC_PressureSensor.h
 *           Config:  last364.dpa
 *        SW-C Type:  PressureSensor
 *
 *        Generator:  MICROSAR RTE Generator Version 4.29.0
 *                    RTE Core Version 1.29.0
 *          License:  CBD2200508
 *
 *      Description:  Header of wrapper software component for Bte-based Rte test cases
 *********************************************************************************************************************/


/** Sender receiver - explicit read services */
Std_ReturnType TSC_PressureSensor_Rte_Read_IF_IoHwAb_AdcValues_IoHwAb_AdcValues(IoHwAb_AdcValuesCore1Type *data);

/** Sender receiver - explicit write services */
Std_ReturnType TSC_PressureSensor_Rte_Write_IF_PressureValues_PressureValues(const Pressure_ValuesType *data);




