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
 *            Module: Com
 *           Program: MSR_Vector_SLP4
 *          Customer: China Lithium Battery Technology Co., Ltd.
 *       Expiry Date: 2025-08-26
 *  Ordered Derivat.: SAK-TC387QP-160F300S AE
 *    License Scope : The usage is restricted to CBD2200508_D00
 *
 *  -------------------------------------------------------------------------------------------------------------------
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *              File: Com_Cfg.h
 *   Generation Time: 2026-11-26 09:42:06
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


#if !defined (COM_CFG_H)
# define COM_CFG_H

/**********************************************************************************************************************
 * MISRA JUSTIFICATION
 *********************************************************************************************************************/

/**********************************************************************************************************************
  INCLUDES
**********************************************************************************************************************/
# include "Com_Types.h"

/**********************************************************************************************************************
  GLOBAL CONSTANT MACROS
**********************************************************************************************************************/

#ifndef COM_USE_DUMMY_STATEMENT
#define COM_USE_DUMMY_STATEMENT STD_OFF /* /MICROSAR/vSet/vSetGeneral/vSetDummyStatementKind */
#endif
#ifndef COM_DUMMY_STATEMENT
#define COM_DUMMY_STATEMENT(v)  /* PRQA S 3453 */ /* MD_MSR_FctLikeMacro */  /* /MICROSAR/vSet/vSetGeneral/vSetDummyStatementKind */
#endif
#ifndef COM_DUMMY_STATEMENT_CONST
#define COM_DUMMY_STATEMENT_CONST(v)  /* PRQA S 3453 */ /* MD_MSR_FctLikeMacro */  /* /MICROSAR/vSet/vSetGeneral/vSetDummyStatementKind */
#endif
#ifndef COM_ATOMIC_BIT_ACCESS_IN_BITFIELD
#define COM_ATOMIC_BIT_ACCESS_IN_BITFIELD STD_OFF /* /MICROSAR/EcuC/EcucGeneral/AtomicBitAccessInBitfield */
#endif
#ifndef COM_ATOMIC_VARIABLE_ACCESS
#define COM_ATOMIC_VARIABLE_ACCESS 32u /* /MICROSAR/EcuC/EcucGeneral/AtomicVariableAccess */
#endif
#ifndef COM_PROCESSOR_TC387Q
#define COM_PROCESSOR_TC387Q
#endif
#ifndef COM_COMP_TASKING
#define COM_COMP_TASKING
#endif
#ifndef COM_GEN_GENERATOR_MSR
#define COM_GEN_GENERATOR_MSR
#endif
#ifndef COM_CPUTYPE_BITORDER_LSB2MSB
#define COM_CPUTYPE_BITORDER_LSB2MSB /* /MICROSAR/vSet/vSetPlatform/vSetBitOrder */
#endif
#ifndef COM_CONFIGURATION_VARIANT_PRECOMPILE
#define COM_CONFIGURATION_VARIANT_PRECOMPILE 1
#endif
#ifndef COM_CONFIGURATION_VARIANT_LINKTIME
#define COM_CONFIGURATION_VARIANT_LINKTIME 2
#endif
#ifndef COM_CONFIGURATION_VARIANT_POSTBUILD_LOADABLE
#define COM_CONFIGURATION_VARIANT_POSTBUILD_LOADABLE 3
#endif
#ifndef COM_CONFIGURATION_VARIANT
#define COM_CONFIGURATION_VARIANT COM_CONFIGURATION_VARIANT_PRECOMPILE
#endif
#ifndef COM_POSTBUILD_VARIANT_SUPPORT
#define COM_POSTBUILD_VARIANT_SUPPORT STD_OFF
#endif


/* General */
#define COM_DEV_ERROR_DETECT                 STD_ON  /**< /ActiveEcuC/Com/ComGeneral[0:ComSafeBswChecks] || /ActiveEcuC/Com/ComGeneral[0:ComConfigurationUseDet] */
#define COM_DEV_ERROR_REPORT                 STD_ON  /**< /ActiveEcuC/Com/ComGeneral[0:ComConfigurationUseDet] */
#define COM_RETRY_FAILED_TRANSMIT_REQUESTS   STD_ON  /**< /ActiveEcuC/Com/ComGeneral[0:ComRetryFailedTransmitRequests] */

/* API */
#define COM_COMMUNICATION_INTERFACE          STD_ON  /**< /ActiveEcuC/PduR/Com[0:PduRCommunicationInterface] */
#define COM_TRANSPORT_PROTOCOL               STD_OFF  /**< /ActiveEcuC/PduR/Com[0:PduRTransportProtocol] */

#define COM_TRIGGER_TRANSMIT_API             STD_OFF  /**< /ActiveEcuC/PduR/Com[0:PduRTriggertransmit] */
#define COM_TX_CONFIRMATION_API              STD_ON  /**< /ActiveEcuC/PduR/Com[0:PduRTxConfirmation] */
#define COM_TRIGGER_IPDU_SEND_WITH_META_DATA_API    STD_OFF  /**< /ActiveEcuC/Com/ComGeneral[0:ComMetaDataSupport] */
#define COM_MAIN_FUNCTION_ROUTE_SIGNALS_API  STD_OFF  /**< /ActiveEcuC/Com/ComGeneral[0:ComSignalGateway] || /ActiveEcuC/Com/ComGeneral[0:ComDescriptionGateway] */
#define COM_ENABLE_SIGNAL_GROUP_ARRAY_API    STD_OFF  /**< /ActiveEcuC/Com/ComGeneral[0:ComEnableSignalGroupArrayApi] */

#define COM_VERSION_INFO_API                 STD_OFF  /**< /ActiveEcuC/Com/ComGeneral[0:ComVersionInfoApi] */

#define COM_SUPPORTED_IPDU_GROUPS            2u  /**< /ActiveEcuC/Com/ComGeneral[0:ComSupportedIPduGroups] */

#define COM_RXIMMEDIATEFCTPTRCACHE           STD_OFF
#define COM_RXIMMEDIATEFCTPTRCACHESIZE       0U

#define COM_STRICT_REPETITION_PERIOD         STD_OFF  /**< /ActiveEcuC/Com/ComGeneral[0:ComStrictRepetitionPeriod] */
#define COM_MIXEDMODEPERIODICSUPPRESSION     STD_OFF  /**< /ActiveEcuC/Com/ComGeneral[0:ComMixedModePeriodicSuppression] */

/**
  \brief  Constants to compare floating-point values according to ISO C-99 standard.
  \details  -
    \{
*/
#define COM_FLT_EPSILON                      1E-5
#define COM_DBL_EPSILON                      1E-9
/**
  \}
*/




/**
 * \defgroup ComHandleIdsComRxSig Handle IDs of handle space ComRxSig.
 * \brief Rx Signals
 * \{
 */

/* Handle IDs active in all predefined variants (the application has not to take the active variant into account) */
/*      Symbolic Name                                                 Value   Active in predefined variant(s) */
#define ComConf_ComGroupSignal_SCDM_BrkCmdForce_oSCDM_BrkCmd_oCAN00_14ee6bc6_Rx 0u
#define ComConf_ComGroupSignal_SCDM_BrkCmdVld_oSCDM_BrkCmd_oCAN00_4cf55b6e_Rx 1u
#define ComConf_ComGroupSignal_SCDM_CRC_oSCDM_BrkCmd_oCAN00_e4b6f0d4_Rx 2u
#define ComConf_ComGroupSignal_SCDM_ModeReq_oSCDM_BrkCmd_oCAN00_d071aa1e_Rx 3u
#define ComConf_ComGroupSignal_SCDM_ParkReqVld_oSCDM_BrkCmd_oCAN00_e1584832_Rx 4u
#define ComConf_ComGroupSignal_SCDM_ParkReq_oSCDM_BrkCmd_oCAN00_784172ee_Rx 5u
#define ComConf_ComGroupSignal_SCDM_RC_oSCDM_BrkCmd_oCAN00_2e113c23_Rx 6u
#define ComConf_ComGroupSignal_TST_MotorModeReq_oTST_MotorCmd_oCAN00_b1a12c3a_Rx 7u
#define ComConf_ComGroupSignal_TST_OutputEnable_oTST_MotorCmd_oCAN00_c364d409_Rx 8u
#define ComConf_ComGroupSignal_TST_TargetId_oTST_MotorCmd_oCAN00_c35ed91d_Rx 9u
#define ComConf_ComGroupSignal_TST_TargetIq_oTST_MotorCmd_oCAN00_2120649c_Rx 10u
#define ComConf_ComGroupSignal_TST_TargetPos_oTST_MotorCmd_oCAN00_6b000aae_Rx 11u
#define ComConf_ComGroupSignal_TST_TargetSpeed_oTST_MotorCmd_oCAN00_4fb2852d_Rx 12u
/**\} */

/**
 * \defgroup ComHandleIdsComTxSig Handle IDs of handle space ComTxSig.
 * \brief Tx Signals
 * \{
 */

/* Handle IDs active in all predefined variants (the application has not to take the active variant into account) */
/*      Symbolic Name                                                 Value   Active in predefined variant(s) */
#define ComConf_ComGroupSignal_EMB_ActualForce_oEMB_CtrlFbk_oCAN00_7cd1e427_Tx 116u
#define ComConf_ComGroupSignal_EMB_ActualId_oEMB_CtrlFbk_oCAN00_edc500f3_Tx 90u
#define ComConf_ComGroupSignal_EMB_ActualIq_oEMB_CtrlFbk_oCAN00_2b02953a_Tx 91u
#define ComConf_ComGroupSignal_EMB_ActualPos_oEMB_CtrlFbk_oCAN00_54f7828a_Tx 92u
#define ComConf_ComGroupSignal_EMB_ActualSpeed_oEMB_CtrlFbk_oCAN00_7c6eaab4_Tx 93u
#define ComConf_ComGroupSignal_EMB_BLDC_FAULT_oEMB_CondFault_oCAN00_01cdde7c_Tx 79u
#define ComConf_ComGroupSignal_EMB_BrakingState_oEMB_CtrlFbk_oCAN00_3bfa4297_Tx 117u
#define ComConf_ComGroupSignal_EMB_BrkVld_oEMB_CtrlFbk_oCAN00_6fa48735_Tx 118u
#define ComConf_ComGroupSignal_EMB_CRC_oEMB_CtrlFbk_oCAN00_960942e9_Tx 119u
#define ComConf_ComGroupSignal_EMB_Dbg_ActualForce_oEMB_Dbg_oCAN00_fc6d5d3e_Tx 44u
#define ComConf_ComGroupSignal_EMB_Dbg_ActualId_oEMB_Dbg_oCAN00_e140b46e_Tx 0u
#define ComConf_ComGroupSignal_EMB_Dbg_ActualIq_oEMB_Dbg_oCAN00_02bfc19f_Tx 1u
#define ComConf_ComGroupSignal_EMB_Dbg_ActualPos_oEMB_Dbg_oCAN00_3afb264e_Tx 54u
#define ComConf_ComGroupSignal_EMB_Dbg_ActualSpeed_oEMB_Dbg_oCAN00_7655d474_Tx 55u
#define ComConf_ComGroupSignal_EMB_Dbg_BLDC_FAULT_oEMB_Dbg_oCAN00_04a79c56_Tx 6u
#define ComConf_ComGroupSignal_EMB_Dbg_FAULT_oEMB_Dbg_oCAN00_f6c47b25_Tx 7u
#define ComConf_ComGroupSignal_EMB_Dbg_FORCE_APPLY_TIMEOUT_FLT_oEMB_Dbg_oCAN00_e47ad1b8_Tx 8u
#define ComConf_ComGroupSignal_EMB_Dbg_FORCE_CALI_FAULT_oEMB_Dbg_oCAN00_51140b47_Tx 9u
#define ComConf_ComGroupSignal_EMB_Dbg_FORCE_CRC_FAULT_oEMB_Dbg_oCAN00_abe01dec_Tx 10u
#define ComConf_ComGroupSignal_EMB_Dbg_FORCE_FAULT_oEMB_Dbg_oCAN00_54dfa360_Tx 11u
#define ComConf_ComGroupSignal_EMB_Dbg_FORCE_RELEASE_TIMEOUT_FLT_oEMB_Dbg_oCAN00_67ec425b_Tx 12u
#define ComConf_ComGroupSignal_EMB_Dbg_FORCE_TOUCHPOINT_FAULT_oEMB_Dbg_oCAN00_e67d9cb4_Tx 13u
#define ComConf_ComGroupSignal_EMB_Dbg_FORCE_VALUE_INVALID_FLT_oEMB_Dbg_oCAN00_eaaaf689_Tx 14u
#define ComConf_ComGroupSignal_EMB_Dbg_FORCE_ZERO_SIGNAL_FAULT_oEMB_Dbg_oCAN00_f6e6e607_Tx 15u
#define ComConf_ComGroupSignal_EMB_Dbg_FaultCode_oEMB_Dbg_oCAN00_2a30c794_Tx 60u
#define ComConf_ComGroupSignal_EMB_Dbg_ForceSensorAlive_Cnt_oEMB_Dbg_oCAN00_55b6c059_Tx 45u
#define ComConf_ComGroupSignal_EMB_Dbg_ForceSensorCRC_Cnt_oEMB_Dbg_oCAN00_a413e4b4_Tx 46u
#define ComConf_ComGroupSignal_EMB_Dbg_GATEDRV_SEN_OC_FAULT_oEMB_Dbg_oCAN00_66bcf8f5_Tx 16u
#define ComConf_ComGroupSignal_EMB_Dbg_GATEDRV_SHT_BAT_FAULT_oEMB_Dbg_oCAN00_c19cc42a_Tx 17u
#define ComConf_ComGroupSignal_EMB_Dbg_GATEDRV_SHT_GND_FAULT_oEMB_Dbg_oCAN00_7dcd935a_Tx 18u
#define ComConf_ComGroupSignal_EMB_Dbg_GATEDRV_UV_FAULT_oEMB_Dbg_oCAN00_06553397_Tx 19u
#define ComConf_ComGroupSignal_EMB_Dbg_GATEDRV_VDS_FAULT_oEMB_Dbg_oCAN00_67619fcb_Tx 20u
#define ComConf_ComGroupSignal_EMB_Dbg_GATEDRV_VGS_FAULT_oEMB_Dbg_oCAN00_3f7f36e3_Tx 21u
#define ComConf_ComGroupSignal_EMB_Dbg_ID_oEMB_Dbg_oCAN00_5c328758_Tx 61u
#define ComConf_ComGroupSignal_EMB_Dbg_KL15_Vol_oEMB_Dbg_oCAN00_f58ea731_Tx 66u
#define ComConf_ComGroupSignal_EMB_Dbg_KL30_Vol_oEMB_Dbg_oCAN00_56fde994_Tx 67u
#define ComConf_ComGroupSignal_EMB_Dbg_MCUTemp_oEMB_Dbg_oCAN00_3862fd64_Tx 68u
#define ComConf_ComGroupSignal_EMB_Dbg_MCU_OVTEMP_FAULT_oEMB_Dbg_oCAN00_cd9cae0b_Tx 22u
#define ComConf_ComGroupSignal_EMB_Dbg_MOS_OVTEMP_FAULT_oEMB_Dbg_oCAN00_087e01f7_Tx 23u
#define ComConf_ComGroupSignal_EMB_Dbg_MOTOR_OVTEMP_FAULT_oEMB_Dbg_oCAN00_93121899_Tx 24u
#define ComConf_ComGroupSignal_EMB_Dbg_MosTemp_oEMB_Dbg_oCAN00_34eafab9_Tx 69u
#define ComConf_ComGroupSignal_EMB_Dbg_MotorTemp_oEMB_Dbg_oCAN00_62bbb512_Tx 70u
#define ComConf_ComGroupSignal_EMB_Dbg_OVTEMP_FAULT_oEMB_Dbg_oCAN00_d9dab07a_Tx 25u
#define ComConf_ComGroupSignal_EMB_Dbg_PARK_FAULT_oEMB_Dbg_oCAN00_066dab48_Tx 26u
#define ComConf_ComGroupSignal_EMB_Dbg_PARK_MOTOR_FAULT_oEMB_Dbg_oCAN00_3aeace0e_Tx 27u
#define ComConf_ComGroupSignal_EMB_Dbg_PARK_MOTOR_OC_FAULT_oEMB_Dbg_oCAN00_730ece1b_Tx 28u
#define ComConf_ComGroupSignal_EMB_Dbg_PARK_MOTOR_OPEN_FAULT_oEMB_Dbg_oCAN00_c03441d2_Tx 29u
#define ComConf_ComGroupSignal_EMB_Dbg_PARK_MOTOR_SHORT_BAT_FLT_oEMB_Dbg_oCAN00_f0a3a202_Tx 30u
#define ComConf_ComGroupSignal_EMB_Dbg_PARK_MOTOR_SHORT_GND_FLT_oEMB_Dbg_oCAN00_fcf2e3e9_Tx 31u
#define ComConf_ComGroupSignal_EMB_Dbg_PDB_SEQUENCE_FAULT_oEMB_Dbg_oCAN00_acb12793_Tx 32u
#define ComConf_ComGroupSignal_EMB_Dbg_POWER_FAULT_oEMB_Dbg_oCAN00_2f32c3b5_Tx 33u
#define ComConf_ComGroupSignal_EMB_Dbg_POWER_OV_FAULT_oEMB_Dbg_oCAN00_1dfe365f_Tx 34u
#define ComConf_ComGroupSignal_EMB_Dbg_POWER_UV_FAULT_oEMB_Dbg_oCAN00_69a3b9d3_Tx 35u
#define ComConf_ComGroupSignal_EMB_Dbg_SCREW_STUCK_FAULT_oEMB_Dbg_oCAN00_ff7553a0_Tx 36u
#define ComConf_ComGroupSignal_EMB_Dbg_STUCK_FAULT_oEMB_Dbg_oCAN00_2b692ef9_Tx 37u
#define ComConf_ComGroupSignal_EMB_Dbg_TLE9180_DiagA_Reg_oEMB_Dbg_oCAN00_acee238e_Tx 50u
#define ComConf_ComGroupSignal_EMB_Dbg_TLE9180_DiagB_Reg_oEMB_Dbg_oCAN00_d7f0a16d_Tx 51u
#define ComConf_ComGroupSignal_EMB_Dbg_TLE9180_DiagC_Reg_oEMB_Dbg_oCAN00_482a22f3_Tx 52u
#define ComConf_ComGroupSignal_EMB_Dbg_TLE9180_Fault_Reg_oEMB_Dbg_oCAN00_3e9f25e3_Tx 53u
#define ComConf_ComGroupSignal_EMB_Dbg_TargetId_oEMB_Dbg_oCAN00_12416705_Tx 2u
#define ComConf_ComGroupSignal_EMB_Dbg_TargetIq_oEMB_Dbg_oCAN00_f1be12f4_Tx 3u
#define ComConf_ComGroupSignal_EMB_Dbg_TargetPosCal_oEMB_Dbg_oCAN00_7d82c65b_Tx 48u
#define ComConf_ComGroupSignal_EMB_Dbg_TargetPos_oEMB_Dbg_oCAN00_e0689f4d_Tx 56u
#define ComConf_ComGroupSignal_EMB_Dbg_TargetSpeed_oEMB_Dbg_oCAN00_efc5560c_Tx 57u
#define ComConf_ComGroupSignal_EMB_Dbg_Target_Force_oEMB_Dbg_oCAN00_394ec5fd_Tx 47u
#define ComConf_ComGroupSignal_EMB_Dbg_Target_Gap_oEMB_Dbg_oCAN00_831cdd01_Tx 49u
#define ComConf_ComGroupSignal_EMB_Dbg_UNPARK_FAULT_oEMB_Dbg_oCAN00_6ace5a21_Tx 38u
#define ComConf_ComGroupSignal_EMB_Dbg_Ud_oEMB_Dbg_oCAN00_40cb90b0_Tx 4u
#define ComConf_ComGroupSignal_EMB_Dbg_Uq_oEMB_Dbg_oCAN00_a334e541_Tx 5u
#define ComConf_ComGroupSignal_EMB_Dbg_WheelSpeed_Rpm_oEMB_Dbg_oCAN00_d00b6548_Tx 58u
#define ComConf_ComGroupSignal_EMB_Dbg_WheelSpeed_oEMB_Dbg_oCAN00_50c870d8_Tx 59u
#define ComConf_ComGroupSignal_EMB_Dbg_en_pmsm_st_oEMB_Dbg_oCAN00_b222c33f_Tx 62u
#define ComConf_ComGroupSignal_EMB_Dbg_en_working_mode_oEMB_Dbg_oCAN00_753da6f0_Tx 63u
#define ComConf_ComGroupSignal_EMB_Dbg_parkMotor_OpenFault_oEMB_Dbg_oCAN00_fd396cb4_Tx 39u
#define ComConf_ComGroupSignal_EMB_Dbg_parkMotor_ShortBatFault_oEMB_Dbg_oCAN00_8ed87bdc_Tx 40u
#define ComConf_ComGroupSignal_EMB_Dbg_parkMotor_ShortGNDFault_oEMB_Dbg_oCAN00_33768f36_Tx 41u
#define ComConf_ComGroupSignal_EMB_Dbg_parkMotor_VDSFault_oEMB_Dbg_oCAN00_8229a3a6_Tx 42u
#define ComConf_ComGroupSignal_EMB_Dbg_parkMotor_WorkOpenFault_oEMB_Dbg_oCAN00_c103329a_Tx 43u
#define ComConf_ComGroupSignal_EMB_Dbg_park_mode_oEMB_Dbg_oCAN00_7092d14f_Tx 64u
#define ComConf_ComGroupSignal_EMB_Dbg_run_ctrl_oEMB_Dbg_oCAN00_044e68fe_Tx 65u
#define ComConf_ComGroupSignal_EMB_ElectricAngle_oEMB_CtrlFbk_oCAN00_5672b2e6_Tx 94u
#define ComConf_ComGroupSignal_EMB_FAULT_oEMB_CondFault_oCAN00_d696b657_Tx 108u
#define ComConf_ComGroupSignal_EMB_FORCE_APPLY_TIMEOUT_FLT_oEMB_CondFault_oCAN00_ffac8285_Tx 71u
#define ComConf_ComGroupSignal_EMB_FORCE_CALI_FAULT_oEMB_CondFault_oCAN00_e47afd51_Tx 72u
#define ComConf_ComGroupSignal_EMB_FORCE_CRC_FAULT_oEMB_CondFault_oCAN00_6eb0d248_Tx 73u
#define ComConf_ComGroupSignal_EMB_FORCE_FAULT_oEMB_CondFault_oCAN00_96ea6444_Tx 74u
#define ComConf_ComGroupSignal_EMB_FORCE_RELEASE_TIMEOUT_FLT_oEMB_CondFault_oCAN00_afa43dd5_Tx 75u
#define ComConf_ComGroupSignal_EMB_FORCE_TOUCHPOINT_FAULT_oEMB_CondFault_oCAN00_ba2f6be9_Tx 76u
#define ComConf_ComGroupSignal_EMB_FORCE_VALUE_INVALID_FLT_oEMB_CondFault_oCAN00_6fa1310a_Tx 77u
#define ComConf_ComGroupSignal_EMB_FORCE_ZERO_SIGNAL_FAULT_oEMB_CondFault_oCAN00_ef056eb1_Tx 78u
#define ComConf_ComGroupSignal_EMB_FaultCode_oEMB_CtrlFbk_oCAN00_80877f01_Tx 120u
#define ComConf_ComGroupSignal_EMB_ForceValid_oEMB_CtrlFbk_oCAN00_d84f8d57_Tx 121u
#define ComConf_ComGroupSignal_EMB_GATEDRV_SEN_OC_FAULT_oEMB_CondFault_oCAN00_6fb78efe_Tx 80u
#define ComConf_ComGroupSignal_EMB_GATEDRV_SHT_BAT_FAULT_oEMB_CondFault_oCAN00_01a3ee23_Tx 81u
#define ComConf_ComGroupSignal_EMB_GATEDRV_SHT_GND_FAULT_oEMB_CondFault_oCAN00_3f479f8a_Tx 82u
#define ComConf_ComGroupSignal_EMB_GATEDRV_UV_FAULT_oEMB_CondFault_oCAN00_2d4e1554_Tx 83u
#define ComConf_ComGroupSignal_EMB_GATEDRV_VDS_FAULT_oEMB_CondFault_oCAN00_7524650d_Tx 84u
#define ComConf_ComGroupSignal_EMB_GATEDRV_VGS_FAULT_oEMB_CondFault_oCAN00_31854015_Tx 85u
#define ComConf_ComGroupSignal_EMB_ID_oEMB_CtrlFbk_oCAN00_4d7a44df_Tx 122u
#define ComConf_ComGroupSignal_EMB_KL15_Vol_oEMB_CondFault_oCAN00_226c1bb1_Tx 106u
#define ComConf_ComGroupSignal_EMB_KL30_Vol_oEMB_CondFault_oCAN00_2eca918f_Tx 107u
#define ComConf_ComGroupSignal_EMB_MCUTemp_oEMB_CondFault_oCAN00_5d7d5e18_Tx 128u
#define ComConf_ComGroupSignal_EMB_MCU_OVTEMP_FAULT_oEMB_CondFault_oCAN00_f8c3f8e0_Tx 109u
#define ComConf_ComGroupSignal_EMB_MOS_OVTEMP_FAULT_oEMB_CondFault_oCAN00_83f6f4dd_Tx 110u
#define ComConf_ComGroupSignal_EMB_MOTOR_OPEN_FAULT_oEMB_CondFault_oCAN00_cba213d1_Tx 86u
#define ComConf_ComGroupSignal_EMB_MOTOR_OVTEMP_FAULT_oEMB_CondFault_oCAN00_b39c2b5b_Tx 111u
#define ComConf_ComGroupSignal_EMB_MosTemp_oEMB_CondFault_oCAN00_600aea49_Tx 129u
#define ComConf_ComGroupSignal_EMB_MotorTemp_oEMB_CondFault_oCAN00_9c53f5a0_Tx 130u
#define ComConf_ComGroupSignal_EMB_OVTEMP_FAULT_oEMB_CondFault_oCAN00_d971ce92_Tx 112u
#define ComConf_ComGroupSignal_EMB_PARK_FAULT_oEMB_CondFault_oCAN00_3164030d_Tx 98u
#define ComConf_ComGroupSignal_EMB_PARK_MOTOR_FAULT_oEMB_CondFault_oCAN00_cfe3840b_Tx 99u
#define ComConf_ComGroupSignal_EMB_PARK_MOTOR_OC_FAULT_oEMB_CondFault_oCAN00_d73ba768_Tx 100u
#define ComConf_ComGroupSignal_EMB_PARK_MOTOR_OPEN_FAULT_oEMB_CondFault_oCAN00_08791168_Tx 101u
#define ComConf_ComGroupSignal_EMB_PDB_SEQUENCE_FAULT_oEMB_CondFault_oCAN00_419f332c_Tx 102u
#define ComConf_ComGroupSignal_EMB_POWER_FAULT_oEMB_CondFault_oCAN00_319a80c1_Tx 113u
#define ComConf_ComGroupSignal_EMB_POWER_OV_FAULT_oEMB_CondFault_oCAN00_b4178e6c_Tx 114u
#define ComConf_ComGroupSignal_EMB_POWER_UV_FAULT_oEMB_CondFault_oCAN00_844c6a7f_Tx 115u
#define ComConf_ComGroupSignal_EMB_ParkValid_oEMB_CtrlFbk_oCAN00_81682eaa_Tx 123u
#define ComConf_ComGroupSignal_EMB_ParkingState_oEMB_CtrlFbk_oCAN00_d77d8c12_Tx 124u
#define ComConf_ComGroupSignal_EMB_RC_oEMB_CtrlFbk_oCAN00_0d510386_Tx 125u
#define ComConf_ComGroupSignal_EMB_SCREW_STUCK_FAULT_oEMB_CondFault_oCAN00_1789b6ce_Tx 103u
#define ComConf_ComGroupSignal_EMB_STUCK_FAULT_oEMB_CondFault_oCAN00_824169c7_Tx 104u
#define ComConf_ComGroupSignal_EMB_SelfLearnState_oEMB_CtrlFbk_oCAN00_676d463c_Tx 126u
#define ComConf_ComGroupSignal_EMB_TLE9180_DiagA_Reg_oEMB_CondFault_oCAN00_d746c40b_Tx 87u
#define ComConf_ComGroupSignal_EMB_TLE9180_DiagB_Reg_oEMB_CondFault_oCAN00_64d2e9c8_Tx 88u
#define ComConf_ComGroupSignal_EMB_TLE9180_Fault_Reg_oEMB_CondFault_oCAN00_c1788648_Tx 89u
#define ComConf_ComGroupSignal_EMB_UNPARK_FAULT_oEMB_CondFault_oCAN00_c53f6959_Tx 105u
#define ComConf_ComGroupSignal_EMB_Ud_oEMB_CtrlFbk_oCAN00_96a79e46_Tx 95u
#define ComConf_ComGroupSignal_EMB_Uq_oEMB_CtrlFbk_oCAN00_50600b8f_Tx 96u
#define ComConf_ComGroupSignal_EMB_Vbus_oEMB_CtrlFbk_oCAN00_742b9fdf_Tx 97u
#define ComConf_ComGroupSignal_EMB_WorkingState_oEMB_CtrlFbk_oCAN00_3e87aae9_Tx 127u
/**\} */




/**
 * \defgroup ComHandleIdscomRxSigGrp Handle IDs of handle space comRxSigGrp.
 * \brief Rx SignalGroups
 * \{
 */

/* Handle IDs active in all predefined variants (the application has not to take the active variant into account) */
/*      Symbolic Name                                                 Value   Active in predefined variant(s) */
#define ComConf_ComSignalGroup_SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx 0u
#define ComConf_ComSignalGroup_SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx 1u
/**\} */

/**
 * \defgroup ComHandleIdscomTxSigGrp Handle IDs of handle space comTxSigGrp.
 * \brief Tx SignalGroups
 * \{
 */

/* Handle IDs active in all predefined variants (the application has not to take the active variant into account) */
/*      Symbolic Name                                                 Value   Active in predefined variant(s) */
#define ComConf_ComSignalGroup_SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx 0u
#define ComConf_ComSignalGroup_SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx 1u
#define ComConf_ComSignalGroup_SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx 2u
#define ComConf_ComSignalGroup_SG_G_DbgGap_oEMB_Dbg_oCAN00_f9f1a3db_Tx 3u
#define ComConf_ComSignalGroup_SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_Tx 4u
#define ComConf_ComSignalGroup_SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx 5u
#define ComConf_ComSignalGroup_SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx 6u
#define ComConf_ComSignalGroup_SG_G_DbgSupply_oEMB_Dbg_oCAN00_54b3eea4_Tx 7u
#define ComConf_ComSignalGroup_SG_G_DbgTemp_oEMB_Dbg_oCAN00_99ab2699_Tx 8u
#define ComConf_ComSignalGroup_SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx 9u
#define ComConf_ComSignalGroup_SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx 10u
#define ComConf_ComSignalGroup_SG_G_GateDrvReg_oEMB_CondFault_oCAN00_cdc4c059_Tx 11u
#define ComConf_ComSignalGroup_SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx 12u
#define ComConf_ComSignalGroup_SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx 13u
#define ComConf_ComSignalGroup_SG_G_PwrSup_oEMB_CondFault_oCAN00_abd306ca_Tx 14u
#define ComConf_ComSignalGroup_SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx 15u
#define ComConf_ComSignalGroup_SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx 16u
#define ComConf_ComSignalGroup_SG_G_TempSns_oEMB_CondFault_oCAN00_770c82aa_Tx 17u
/**\} */




/**
 * \defgroup ComHandleIds Handle IDs.
 * \{
 */

/* Handle IDs active in all predefined variants (the application has not to take the active variant into account) */
/*      Symbolic Name                                                 Value   Active in predefined variant(s) */
#define ComConf_ComIPduGroup_MyECU_oCAN00_Rx_4cbf71f7                 0u
#define ComConf_ComIPduGroup_MyECU_oCAN00_Tx_1ae5d671                 1u
/**\} */

/**********************************************************************************************************************
  GLOBAL FUNCTION MACROS
**********************************************************************************************************************/

/**********************************************************************************************************************
  GLOBAL DATA TYPES AND STRUCTURES
**********************************************************************************************************************/

/**********************************************************************************************************************
  GLOBAL DATA PROTOTYPES
**********************************************************************************************************************/

/**********************************************************************************************************************
  GLOBAL FUNCTION PROTOTYPES
**********************************************************************************************************************/

#endif  /* COM_CFG_H */
/**********************************************************************************************************************
  END OF FILE: Com_Cfg.h
**********************************************************************************************************************/

