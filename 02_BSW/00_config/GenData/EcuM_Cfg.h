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
 *            Module: EcuM
 *           Program: MSR_Vector_SLP4
 *          Customer: China Lithium Battery Technology Co., Ltd.
 *       Expiry Date: 2025-08-26
 *  Ordered Derivat.: SAK-TC387QP-160F300S AE
 *    License Scope : The usage is restricted to CBD2200508_D00
 *
 *  -------------------------------------------------------------------------------------------------------------------
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *              File: EcuM_Cfg.h
 *   Generation Time: 2026-11-03 17:10:50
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


#if !defined(ECUM_CFG_H)
#define ECUM_CFG_H

/**********************************************************************************************************************
 *  PRE-COMPILE Switches
 *********************************************************************************************************************/
/* pre-compile switches for EcuM configuration and services */
#ifndef ECUM_DEV_ERROR_DETECT
#define ECUM_DEV_ERROR_DETECT STD_ON
#endif
#ifndef ECUM_DEV_ERROR_REPORT
#define ECUM_DEV_ERROR_REPORT STD_ON
#endif

# define ECUM_SCHM_START_INITIALIZATION                               (STD_ON)
# define ECUM_DEFERRED_BSWM_NOTIFICATION                              (STD_OFF)
# define ECUM_NONCHANNEL_WAKEUP_RUN                                   (STD_OFF)
# define ECUM_SLAVE_CORE_HANDLING                                     (STD_ON)
# define ECUM_BSW_ERROR_HOOK                                          (STD_ON)


/* pre-compile switches for module API */
# define ECUM_VERSION_INFO_API                                        (STD_ON)

/* pre-compile switches for the EcuMFlex Behavior */ 
# define ECUM_ENABLE_DEF_BEHAVIOR                                     (STD_OFF)
# define ECUM_RESET_LOOP_DETECTION                                    (STD_OFF)
# define ECUM_ALARM_CLOCK_PRESENT                                     (STD_OFF)
# define ECUM_MODE_HANDLING                                           (STD_OFF)



/* pre-compile switches for the EcuMFixed Behavior */
# define ECUM_FIXED_BEHAVIOR                                          (STD_ON)
# define ECUM_SUPPORT_RTE                                             (STD_ON)
# define ECUM_SUPPORT_RTE_MODE_SWITCH                                 (STD_ON)
# define ECUM_SUPPORT_RTE_MODE_SWITCH_ACK                             (STD_ON)
# define ECUM_INCLUDE_NVRAM_MGR                                       (STD_OFF)
# define ECUM_SUPPORT_DEM                                             (STD_OFF)
# define ECUM_SUPPORT_COMM                                            (STD_ON)

/* current configuration variant ECUM_VARIANT_PRECOMPILE  || ECUM_VARIANT_POSTBUILD */

/* General Defines */
#ifndef ECUM_USE_DUMMY_STATEMENT
#define ECUM_USE_DUMMY_STATEMENT STD_OFF /* /MICROSAR/vSet/vSetGeneral/vSetDummyStatementKind */
#endif
#ifndef ECUM_DUMMY_STATEMENT
#define ECUM_DUMMY_STATEMENT(v)  /* PRQA S 3453 */ /* MD_MSR_FctLikeMacro */  /* /MICROSAR/vSet/vSetGeneral/vSetDummyStatementKind */
#endif
#ifndef ECUM_DUMMY_STATEMENT_CONST
#define ECUM_DUMMY_STATEMENT_CONST(v)  /* PRQA S 3453 */ /* MD_MSR_FctLikeMacro */  /* /MICROSAR/vSet/vSetGeneral/vSetDummyStatementKind */
#endif
#ifndef ECUM_ATOMIC_BIT_ACCESS_IN_BITFIELD
#define ECUM_ATOMIC_BIT_ACCESS_IN_BITFIELD STD_OFF /* /MICROSAR/EcuC/EcucGeneral/AtomicBitAccessInBitfield */
#endif
#ifndef ECUM_ATOMIC_VARIABLE_ACCESS
#define ECUM_ATOMIC_VARIABLE_ACCESS 32u /* /MICROSAR/EcuC/EcucGeneral/AtomicVariableAccess */
#endif
#ifndef ECUM_PROCESSOR_TC387Q
#define ECUM_PROCESSOR_TC387Q
#endif
#ifndef ECUM_COMP_TASKING
#define ECUM_COMP_TASKING
#endif
#ifndef ECUM_GEN_GENERATOR_MSR
#define ECUM_GEN_GENERATOR_MSR
#endif
#ifndef ECUM_CPUTYPE_BITORDER_LSB2MSB
#define ECUM_CPUTYPE_BITORDER_LSB2MSB /* /MICROSAR/vSet/vSetPlatform/vSetBitOrder */
#endif
#ifndef ECUM_CONFIGURATION_VARIANT_PRECOMPILE
#define ECUM_CONFIGURATION_VARIANT_PRECOMPILE 1
#endif
#ifndef ECUM_CONFIGURATION_VARIANT_LINKTIME
#define ECUM_CONFIGURATION_VARIANT_LINKTIME 2
#endif
#ifndef ECUM_CONFIGURATION_VARIANT_POSTBUILD_LOADABLE
#define ECUM_CONFIGURATION_VARIANT_POSTBUILD_LOADABLE 3
#endif
#ifndef ECUM_CONFIGURATION_VARIANT
#define ECUM_CONFIGURATION_VARIANT ECUM_CONFIGURATION_VARIANT_PRECOMPILE
#endif
#ifndef ECUM_POSTBUILD_VARIANT_SUPPORT
#define ECUM_POSTBUILD_VARIANT_SUPPORT STD_OFF
#endif


/**********************************************************************************************************************
 *  PRE-COMPILE Parameters
 *********************************************************************************************************************/
/* Variables that are used to determine the arraysizes or the number of some modes */
#define ECUM_RESETMODECOUNT                                           (4u)
#define ECUM_SHUTDOWNCAUSECOUNT                                       (4u)
#define ECUM_NUMBER_OF_CORES                                          (2u)
#define ECUM_NUMBER_OF_OS_APPLICATIONS                                (2u)

#define ECUM_CORE_ID_STARTUP                                          OS_CORE_ID_MASTER
#define ECUM_CORE_ID_BSW                                              OS_CORE_ID_0
#define ECUM_OS_RESOURCE                                              OsResource_EcuM /*  The selected OsResource  */ 


#define ECUM_BSWM_CONFIG_POINTER                                      BswM_Config_Ptr
#define ECUM_SCHM_CONFIG_POINTER                                      
#define ECUM_DEM_CONFIG_POINTER                                       Dem_Config_Ptr

typedef volatile uint32 EcuM_CoreStatusType;
typedef EcuM_CoreStatusType *EcuM_CoreStatusArrayType;
#define EcuM_SetCoreStatusValue(partitionIdx, value)                  (*EcuM_GetCoreStatus(partitionIdx) = value) /* PRQA S 3453 */ /* MD_MSR_FctLikeMacro */
#define EcuM_GetCoreStatusValue(partitionIdx)                         (*EcuM_GetCoreStatus(partitionIdx))         /* PRQA S 3453 */ /* MD_MSR_FctLikeMacro */

# if (STD_ON == ECUM_DEV_ERROR_DETECT)
#  define EcuM_Det_ReportError(EcuM_FunctionId, EcuM_ErrorCode)       ((void)Det_ReportError((ECUM_MODULE_ID), (ECUM_INSTANCE_ID), (EcuM_FunctionId), (EcuM_ErrorCode))) /* PRQA S 3453 */ /* MD_MSR_FctLikeMacro */
# else
#  define EcuM_Det_ReportError(EcuM_FunctionId, EcuM_ErrorCode)  
# endif

/*---- configurable DEM Errors ---------------------------------------------*/



/**********************************************************************************************************************
 *  POSTBUILD Parameters
 *********************************************************************************************************************/
 
 /**********************************************************************************************************************
 *  GLOBAL CONSTANT MACROS
**********************************************************************************************************************/
/* Postbuild */
/**********************************************************************************************************************
  CONFIGURATION CLASS: POST_BUILD
  SECTION: GLOBAL CONSTANT MACROS
**********************************************************************************************************************/
/** 
  \defgroup  EcuMPBDataSwitches  EcuM Data Switches  (POST_BUILD)
  \brief  These defines are used to deactivate data and their processing.
  \{
*/ 
#define ECUM_PBCONFIG                                                                               STD_OFF  /**< Deactivateable: 'EcuM_PBConfig' Reason: 'the module configuration is VARIANT_PRE_COMPILE.' */
#define ECUM_LTCONFIGIDXOFPBCONFIG                                                                  STD_OFF  /**< Deactivateable: 'EcuM_PBConfig.LTConfigIdx' Reason: 'the module configuration is VARIANT_PRE_COMPILE.' */
#define ECUM_PCCONFIGIDXOFPBCONFIG                                                                  STD_OFF  /**< Deactivateable: 'EcuM_PBConfig.PCConfigIdx' Reason: 'the module configuration is VARIANT_PRE_COMPILE.' */
/** 
  \}
*/ 


/**********************************************************************************************************************
  CONFIGURATION CLASS: PRE_COMPILE
  SECTION: GLOBAL CONSTANT MACROS
**********************************************************************************************************************/
/** 
  \defgroup  EcuMPCDataSwitches  EcuM Data Switches  (PRE_COMPILE)
  \brief  These defines are used to deactivate data and their processing.
  \{
*/ 
#define ECUM_ALARMCLOCKTIMEOUT                                                                      STD_OFF  /**< Deactivateable: 'EcuM_AlarmClockTimeOut' Reason: 'the array is deactivated because the size is 0 and the piece of data is in the configuration class: PRE_COMPILE' */
#define ECUM_COMMCHANNELS                                                                           STD_ON
#define ECUM_COMMPNCS                                                                               STD_OFF  /**< Deactivateable: 'EcuM_ComMPNCs' Reason: 'the struct is deactivated because all elements are deactivated.' */
#define ECUM_PNCOFCOMMPNCS                                                                          STD_OFF  /**< Deactivateable: 'EcuM_ComMPNCs.PNC' Reason: 'the array is deactivated because the size is 0 and the piece of data is in the configuration class: PRE_COMPILE' */
#define ECUM_COMM_COMALLOWEDLIST                                                                    STD_ON
#define ECUM_CORESTATUS                                                                             STD_ON
#define ECUM_DEFAULTAPPMODE                                                                         STD_ON
#define ECUM_DEFAULTSHUTDOWNMODE                                                                    STD_ON
#define ECUM_DEFAULTSHUTDOWNTARGET                                                                  STD_ON
#define ECUM_DRIVERINITONE                                                                          STD_ON
#define ECUM_FUNCTIONOFDRIVERINITONE                                                                STD_ON
#define ECUM_DRIVERINITTHREE                                                                        STD_ON
#define ECUM_FUNCTIONOFDRIVERINITTHREE                                                              STD_ON
#define ECUM_DRIVERINITTWO                                                                          STD_ON
#define ECUM_FUNCTIONOFDRIVERINITTWO                                                                STD_ON
#define ECUM_DRIVERRESTARTLIST                                                                      STD_ON
#define ECUM_FUNCTIONOFDRIVERRESTARTLIST                                                            STD_ON
#define ECUM_ECUM_CRCHASH_LOWER                                                                     STD_ON
#define ECUM_ECUM_CRCHASH_UPPER                                                                     STD_ON
#define ECUM_FINALMAGICNUMBER                                                                       STD_OFF  /**< Deactivateable: 'EcuM_FinalMagicNumber' Reason: 'the module configuration does not support flashing of data.' */
#define ECUM_FLEXUSER                                                                               STD_OFF  /**< Deactivateable: 'EcuM_FlexUser' Reason: 'the struct is deactivated because all elements are deactivated.' */
#define ECUM_ALARMCLOCKIDOFFLEXUSER                                                                 STD_OFF  /**< Deactivateable: 'EcuM_FlexUser.AlarmClockId' Reason: 'Alarm Clock Feature is not active.' */
#define ECUM_GODOWNALLOWEDOFFLEXUSER                                                                STD_OFF  /**< Deactivateable: 'EcuM_FlexUser.GoDownAllowed' Reason: 'Defensive Behavior is not active!' */
#define ECUM_MODULEIDOFFLEXUSER                                                                     STD_OFF  /**< Deactivateable: 'EcuM_FlexUser.ModuleId' Reason: 'Defensive Behavior is not active.' */
#define ECUM_SETCLOCKALLOWEDOFFLEXUSER                                                              STD_OFF  /**< Deactivateable: 'EcuM_FlexUser.SetClockAllowed' Reason: 'Alarm Clock Feature is not active.' */
#define ECUM_GENERATORCOMPATIBILITYVERSION                                                          STD_ON
#define ECUM_INITDATAHASHCODE                                                                       STD_OFF  /**< Deactivateable: 'EcuM_InitDataHashCode' Reason: 'the module configuration does not support flashing of data.' */
#define ECUM_KILLALLINPROGRESS                                                                      STD_ON
#define ECUM_MAXWAKEUPSOURCECOUNT                                                                   STD_ON
#define ECUM_MODULESTATE                                                                            STD_ON
#define ECUM_NORMALMCUMODE                                                                          STD_ON
#define ECUM_NVMCANCELWRITEALLTIMEOUT                                                               STD_OFF  /**< Deactivateable: 'EcuM_NvMCancelWriteAllTimeout' Reason: 'NvMCancelWriteAllTimeout is currently not used!' */
#define ECUM_NVMWRITEALLTIMEOUT                                                                     STD_ON
#define ECUM_PARTITIONDATA                                                                          STD_ON
#define ECUM_APPLICATIONOFPARTITIONDATA                                                             STD_ON
#define ECUM_BSWMPARTITIONOFPARTITIONDATA                                                           STD_ON
#define ECUM_ECUMPARTITIONOFPARTITIONDATA                                                           STD_ON
#define ECUM_MASKEDBITSOFPARTITIONDATA                                                              STD_ON
#define ECUM_RESOURCEOFPARTITIONDATA                                                                STD_OFF  /**< Deactivateable: 'EcuM_PartitionData.Resource' Reason: 'the array is deactivated because the size is 0 and the piece of data is in the configuration class: PRE_COMPILE' */
#define ECUM_POSTRUNREQUESTCOUNTER                                                                  STD_ON
#define ECUM_RUNREQUESTCOUNTER                                                                      STD_ON
#define ECUM_SELFRUNREQUESTTIMEOUT                                                                  STD_ON
#define ECUM_SIZEOFCOMMCHANNELS                                                                     STD_ON
#define ECUM_SIZEOFCOMM_COMALLOWEDLIST                                                              STD_ON
#define ECUM_SIZEOFCORESTATUS                                                                       STD_ON
#define ECUM_SIZEOFDRIVERINITONE                                                                    STD_ON
#define ECUM_SIZEOFDRIVERINITTHREE                                                                  STD_ON
#define ECUM_SIZEOFDRIVERINITTWO                                                                    STD_ON
#define ECUM_SIZEOFDRIVERRESTARTLIST                                                                STD_ON
#define ECUM_SIZEOFPARTITIONDATA                                                                    STD_ON
#define ECUM_SIZEOFSLEEPMODELIST                                                                    STD_ON
#define ECUM_SIZEOFUSERTABLE                                                                        STD_ON
#define ECUM_SIZEOFWAKEUPSOURCELIST                                                                 STD_ON
#define ECUM_SLEEPMODELIST                                                                          STD_ON
#define ECUM_MCUMODEOFSLEEPMODELIST                                                                 STD_ON
#define ECUM_POLLINGOFSLEEPMODELIST                                                                 STD_OFF  /**< Deactivateable: 'EcuM_SleepModeList.Polling' Reason: 'the value of EcuM_PollingOfSleepModeList is always 'false' due to this, the array is deactivated.' */
#define ECUM_VALIDOFSLEEPMODELIST                                                                   STD_OFF  /**< Deactivateable: 'EcuM_SleepModeList.Valid' Reason: 'the value of EcuM_ValidOfSleepModeList is always 'true' due to this, the array is deactivated.' */
#define ECUM_WAKEUPSOURCEOFSLEEPMODELIST                                                            STD_ON
#define ECUM_TIMER                                                                                  STD_ON
#define ECUM_USERTABLE                                                                              STD_ON
#define ECUM_VALIDATIONTIMEOUTTABLE                                                                 STD_OFF  /**< Deactivateable: 'EcuM_ValidationTimeoutTable' Reason: 'No validation timeouts configured.' */
#define ECUM_WAKEUPSOURCELIST                                                                       STD_ON
#define ECUM_CHANNELOFWAKEUPSOURCELIST                                                              STD_ON
#define ECUM_CHECKWAKEUPTIMEOFWAKEUPSOURCELIST                                                      STD_OFF  /**< Deactivateable: 'EcuM_WakeupSourceList.CheckWakeupTime' Reason: 'the value of EcuM_CheckWakeupTimeOfWakeupSourceList is always '0' due to this, the array is deactivated.' */
#define ECUM_COMMPNCSENDIDXOFWAKEUPSOURCELIST                                                       STD_OFF  /**< Deactivateable: 'EcuM_WakeupSourceList.ComMPNCsEndIdx' Reason: 'the optional indirection is deactivated because ComMPNCsUsedOfWakeupSourceList is always 'FALSE' and the target of the indirection is of the Configuration Class 'PRE_COMPILE'.' */
#define ECUM_COMMPNCSSTARTIDXOFWAKEUPSOURCELIST                                                     STD_OFF  /**< Deactivateable: 'EcuM_WakeupSourceList.ComMPNCsStartIdx' Reason: 'the optional indirection is deactivated because ComMPNCsUsedOfWakeupSourceList is always 'FALSE' and the target of the indirection is of the Configuration Class 'PRE_COMPILE'.' */
#define ECUM_COMMPNCSUSEDOFWAKEUPSOURCELIST                                                         STD_OFF  /**< Deactivateable: 'EcuM_WakeupSourceList.ComMPNCsUsed' Reason: 'the optional indirection is deactivated because ComMPNCsUsedOfWakeupSourceList is always 'FALSE' and the target of the indirection is of the Configuration Class 'PRE_COMPILE'.' */
#define ECUM_POLLINGOFWAKEUPSOURCELIST                                                              STD_OFF  /**< Deactivateable: 'EcuM_WakeupSourceList.Polling' Reason: 'the value of EcuM_PollingOfWakeupSourceList is always 'false' due to this, the array is deactivated.' */
#define ECUM_REASONOFWAKEUPSOURCELIST                                                               STD_OFF  /**< Deactivateable: 'EcuM_WakeupSourceList.Reason' Reason: 'No Mcu Reset Reason configured.' */
#define ECUM_VALIDOFWAKEUPSOURCELIST                                                                STD_OFF  /**< Deactivateable: 'EcuM_WakeupSourceList.Valid' Reason: 'the value of EcuM_ValidOfWakeupSourceList is always 'true' due to this, the array is deactivated.' */
#define ECUM_VALIDATIONTIMEOFWAKEUPSOURCELIST                                                       STD_OFF  /**< Deactivateable: 'EcuM_WakeupSourceList.ValidationTime' Reason: 'the value of EcuM_ValidationTimeOfWakeupSourceList is always '0' due to this, the array is deactivated.' */
#define ECUM_PCCONFIG                                                                               STD_ON
#define ECUM_COMMCHANNELSOFPCCONFIG                                                                 STD_ON
#define ECUM_COMM_COMALLOWEDLISTOFPCCONFIG                                                          STD_ON
#define ECUM_CORESTATUSOFPCCONFIG                                                                   STD_ON
#define ECUM_DEFAULTAPPMODEOFPCCONFIG                                                               STD_ON
#define ECUM_DEFAULTSHUTDOWNMODEOFPCCONFIG                                                          STD_ON
#define ECUM_DEFAULTSHUTDOWNTARGETOFPCCONFIG                                                        STD_ON
#define ECUM_DRIVERINITONEOFPCCONFIG                                                                STD_ON
#define ECUM_DRIVERINITTHREEOFPCCONFIG                                                              STD_ON
#define ECUM_DRIVERINITTWOOFPCCONFIG                                                                STD_ON
#define ECUM_DRIVERRESTARTLISTOFPCCONFIG                                                            STD_ON
#define ECUM_ECUM_CRCHASH_LOWEROFPCCONFIG                                                           STD_ON
#define ECUM_ECUM_CRCHASH_UPPEROFPCCONFIG                                                           STD_ON
#define ECUM_FINALMAGICNUMBEROFPCCONFIG                                                             STD_OFF  /**< Deactivateable: 'EcuM_PCConfig.FinalMagicNumber' Reason: 'the module configuration does not support flashing of data.' */
#define ECUM_GENERATORCOMPATIBILITYVERSIONOFPCCONFIG                                                STD_ON
#define ECUM_INITDATAHASHCODEOFPCCONFIG                                                             STD_OFF  /**< Deactivateable: 'EcuM_PCConfig.InitDataHashCode' Reason: 'the module configuration does not support flashing of data.' */
#define ECUM_KILLALLINPROGRESSOFPCCONFIG                                                            STD_ON
#define ECUM_MAXWAKEUPSOURCECOUNTOFPCCONFIG                                                         STD_ON
#define ECUM_MODULESTATEOFPCCONFIG                                                                  STD_ON
#define ECUM_NORMALMCUMODEOFPCCONFIG                                                                STD_ON
#define ECUM_NVMCANCELWRITEALLTIMEOUTOFPCCONFIG                                                     STD_OFF  /**< Deactivateable: 'EcuM_PCConfig.NvMCancelWriteAllTimeout' Reason: 'NvMCancelWriteAllTimeout is currently not used!' */
#define ECUM_NVMWRITEALLTIMEOUTOFPCCONFIG                                                           STD_ON
#define ECUM_PARTITIONDATAOFPCCONFIG                                                                STD_ON
#define ECUM_POSTRUNREQUESTCOUNTEROFPCCONFIG                                                        STD_ON
#define ECUM_RUNREQUESTCOUNTEROFPCCONFIG                                                            STD_ON
#define ECUM_SELFRUNREQUESTTIMEOUTOFPCCONFIG                                                        STD_ON
#define ECUM_SIZEOFCOMMCHANNELSOFPCCONFIG                                                           STD_ON
#define ECUM_SIZEOFCOMM_COMALLOWEDLISTOFPCCONFIG                                                    STD_ON
#define ECUM_SIZEOFCORESTATUSOFPCCONFIG                                                             STD_ON
#define ECUM_SIZEOFDRIVERINITONEOFPCCONFIG                                                          STD_ON
#define ECUM_SIZEOFDRIVERINITTHREEOFPCCONFIG                                                        STD_ON
#define ECUM_SIZEOFDRIVERINITTWOOFPCCONFIG                                                          STD_ON
#define ECUM_SIZEOFDRIVERRESTARTLISTOFPCCONFIG                                                      STD_ON
#define ECUM_SIZEOFPARTITIONDATAOFPCCONFIG                                                          STD_ON
#define ECUM_SIZEOFSLEEPMODELISTOFPCCONFIG                                                          STD_ON
#define ECUM_SIZEOFUSERTABLEOFPCCONFIG                                                              STD_ON
#define ECUM_SIZEOFWAKEUPSOURCELISTOFPCCONFIG                                                       STD_ON
#define ECUM_SLEEPMODELISTOFPCCONFIG                                                                STD_ON
#define ECUM_TIMEROFPCCONFIG                                                                        STD_ON
#define ECUM_USERTABLEOFPCCONFIG                                                                    STD_ON
#define ECUM_WAKEUPSOURCELISTOFPCCONFIG                                                             STD_ON
/** 
  \}
*/ 

/** 
  \defgroup  EcuMPCMinNumericValueDefines  EcuM Min Numeric Value Defines (PRE_COMPILE)
  \brief  These defines are used to implement against the minimum value in numerical based data.
  \{
*/ 
#define ECUM_MIN_KILLALLINPROGRESS                                                                  0u
#define ECUM_MIN_POSTRUNREQUESTCOUNTER                                                              0u
#define ECUM_MIN_RUNREQUESTCOUNTER                                                                  0u
#define ECUM_MIN_TIMER                                                                              0u
/** 
  \}
*/ 

/** 
  \defgroup  EcuMPCMaxNumericValueDefines  EcuM Max Numeric Value Defines (PRE_COMPILE)
  \brief  These defines are used to implement against the maximum value in numerical based data.
  \{
*/ 
#define ECUM_MAX_KILLALLINPROGRESS                                                                  255u
#define ECUM_MAX_POSTRUNREQUESTCOUNTER                                                              255u
#define ECUM_MAX_RUNREQUESTCOUNTER                                                                  255u
#define ECUM_MAX_TIMER                                                                              65535u
/** 
  \}
*/ 

/** 
  \defgroup  EcuMPCMaskedBitDefines  EcuM Masked Bit Defines (PRE_COMPILE)
  \brief  These defines are masks to extract packed boolean data.
  \{
*/ 
#define ECUM_BSWMPARTITIONOFPARTITIONDATA_MASK                                                      0x02u
#define ECUM_ECUMPARTITIONOFPARTITIONDATA_MASK                                                      0x01u
/** 
  \}
*/ 

/** 
  \defgroup  EcuMPCIsReducedToDefineDefines  EcuM Is Reduced To Define Defines (PRE_COMPILE)
  \brief  If all values in a CONST array or an element in a CONST array of structs are equal, the define is STD_ON else STD_OFF.
  \{
*/ 
#define ECUM_ISDEF_COMMCHANNELS                                                                     STD_ON
#define ECUM_ISDEF_COMM_COMALLOWEDLIST                                                              STD_ON
#define ECUM_ISDEF_CORESTATUS                                                                       STD_OFF
#define ECUM_ISDEF_FUNCTIONOFDRIVERINITONE                                                          STD_OFF
#define ECUM_ISDEF_FUNCTIONOFDRIVERINITTHREE                                                        STD_OFF
#define ECUM_ISDEF_FUNCTIONOFDRIVERINITTWO                                                          STD_OFF
#define ECUM_ISDEF_FUNCTIONOFDRIVERRESTARTLIST                                                      STD_OFF
#define ECUM_ISDEF_APPLICATIONOFPARTITIONDATA                                                       STD_OFF
#define ECUM_ISDEF_BSWMPARTITIONOFPARTITIONDATA                                                     STD_OFF
#define ECUM_ISDEF_ECUMPARTITIONOFPARTITIONDATA                                                     STD_ON
#define ECUM_ISDEF_MASKEDBITSOFPARTITIONDATA                                                        STD_OFF
#define ECUM_ISDEF_MCUMODEOFSLEEPMODELIST                                                           STD_ON
#define ECUM_ISDEF_WAKEUPSOURCEOFSLEEPMODELIST                                                      STD_ON
#define ECUM_ISDEF_CHANNELOFWAKEUPSOURCELIST                                                        STD_OFF
#define ECUM_ISDEF_COMMCHANNELSOFPCCONFIG                                                           STD_ON
#define ECUM_ISDEF_COMM_COMALLOWEDLISTOFPCCONFIG                                                    STD_ON
#define ECUM_ISDEF_CORESTATUSOFPCCONFIG                                                             STD_ON
#define ECUM_ISDEF_DRIVERINITONEOFPCCONFIG                                                          STD_ON
#define ECUM_ISDEF_DRIVERINITTHREEOFPCCONFIG                                                        STD_ON
#define ECUM_ISDEF_DRIVERINITTWOOFPCCONFIG                                                          STD_ON
#define ECUM_ISDEF_DRIVERRESTARTLISTOFPCCONFIG                                                      STD_ON
#define ECUM_ISDEF_KILLALLINPROGRESSOFPCCONFIG                                                      STD_ON
#define ECUM_ISDEF_MODULESTATEOFPCCONFIG                                                            STD_ON
#define ECUM_ISDEF_PARTITIONDATAOFPCCONFIG                                                          STD_ON
#define ECUM_ISDEF_POSTRUNREQUESTCOUNTEROFPCCONFIG                                                  STD_ON
#define ECUM_ISDEF_RUNREQUESTCOUNTEROFPCCONFIG                                                      STD_ON
#define ECUM_ISDEF_SLEEPMODELISTOFPCCONFIG                                                          STD_ON
#define ECUM_ISDEF_TIMEROFPCCONFIG                                                                  STD_ON
#define ECUM_ISDEF_USERTABLEOFPCCONFIG                                                              STD_ON
#define ECUM_ISDEF_WAKEUPSOURCELISTOFPCCONFIG                                                       STD_ON
/** 
  \}
*/ 

/** 
  \defgroup  EcuMPCEqualsAlwaysToDefines  EcuM Equals Always To Defines (PRE_COMPILE)
  \brief  If all values in a CONST array or an element in a CONST array of structs are equal, the define contains the always equals value.
  \{
*/ 
#define ECUM_EQ2_COMMCHANNELS                                                                       0u
#define ECUM_EQ2_COMM_COMALLOWEDLIST                                                                0u
#define ECUM_EQ2_CORESTATUS                                                                         
#define ECUM_EQ2_FUNCTIONOFDRIVERINITONE                                                            
#define ECUM_EQ2_FUNCTIONOFDRIVERINITTHREE                                                          
#define ECUM_EQ2_FUNCTIONOFDRIVERINITTWO                                                            
#define ECUM_EQ2_FUNCTIONOFDRIVERRESTARTLIST                                                        
#define ECUM_EQ2_APPLICATIONOFPARTITIONDATA                                                         
#define ECUM_EQ2_BSWMPARTITIONOFPARTITIONDATA                                                       
#define ECUM_EQ2_ECUMPARTITIONOFPARTITIONDATA                                                       TRUE
#define ECUM_EQ2_MASKEDBITSOFPARTITIONDATA                                                          
#define ECUM_EQ2_MCUMODEOFSLEEPMODELIST                                                             McuConf_McuModeSettingConf_McuModeSettingConf_StandBy
#define ECUM_EQ2_WAKEUPSOURCEOFSLEEPMODELIST                                                        64u
#define ECUM_EQ2_CHANNELOFWAKEUPSOURCELIST                                                          
#define ECUM_EQ2_COMMCHANNELSOFPCCONFIG                                                             EcuM_ComMChannels
#define ECUM_EQ2_COMM_COMALLOWEDLISTOFPCCONFIG                                                      EcuM_ComM_ComAllowedList
#define ECUM_EQ2_CORESTATUSOFPCCONFIG                                                               EcuM_CoreStatus
#define ECUM_EQ2_DRIVERINITONEOFPCCONFIG                                                            EcuM_DriverInitOne
#define ECUM_EQ2_DRIVERINITTHREEOFPCCONFIG                                                          EcuM_DriverInitThree
#define ECUM_EQ2_DRIVERINITTWOOFPCCONFIG                                                            EcuM_DriverInitTwo
#define ECUM_EQ2_DRIVERRESTARTLISTOFPCCONFIG                                                        EcuM_DriverRestartList
#define ECUM_EQ2_KILLALLINPROGRESSOFPCCONFIG                                                        (&(EcuM_KillAllInProgress))
#define ECUM_EQ2_MODULESTATEOFPCCONFIG                                                              (&(EcuM_ModuleState))
#define ECUM_EQ2_PARTITIONDATAOFPCCONFIG                                                            EcuM_PartitionData
#define ECUM_EQ2_POSTRUNREQUESTCOUNTEROFPCCONFIG                                                    (&(EcuM_PostRunRequestCounter))
#define ECUM_EQ2_RUNREQUESTCOUNTEROFPCCONFIG                                                        (&(EcuM_RunRequestCounter))
#define ECUM_EQ2_SLEEPMODELISTOFPCCONFIG                                                            EcuM_SleepModeList
#define ECUM_EQ2_TIMEROFPCCONFIG                                                                    (&(EcuM_Timer))
#define ECUM_EQ2_USERTABLEOFPCCONFIG                                                                EcuM_UserTable
#define ECUM_EQ2_WAKEUPSOURCELISTOFPCCONFIG                                                         EcuM_WakeupSourceList
/** 
  \}
*/ 

/** 
  \defgroup  EcuMPCSymbolicInitializationPointers  EcuM Symbolic Initialization Pointers (PRE_COMPILE)
  \brief  Symbolic initialization pointers to be used in the call of a preinit or init function.
  \{
*/ 
#define EcuM_Config_Ptr                                                                             NULL_PTR  /**< symbolic identifier which shall be used to initialize 'EcuM' */
/** 
  \}
*/ 

/** 
  \defgroup  EcuMPCInitializationSymbols  EcuM Initialization Symbols (PRE_COMPILE)
  \brief  Symbolic initialization pointers which may be used in the call of a preinit or init function. Please note, that the defined value can be a 'NULL_PTR' and the address operator is not usable.
  \{
*/ 
#define EcuM_Config                                                                                 NULL_PTR  /**< symbolic identifier which could be used to initialize 'EcuM */
/** 
  \}
*/ 

/** 
  \defgroup  EcuMPCGeneral  EcuM General (PRE_COMPILE)
  \brief  General constant defines not associated with a group of defines.
  \{
*/ 
#define ECUM_CHECK_INIT_POINTER                                                                     STD_OFF  /**< STD_ON if the init pointer shall not be used as NULL_PTR and a check shall validate this. */
#define ECUM_FINAL_MAGIC_NUMBER                                                                     0x0A1Eu  /**< the precompile constant to validate the size of the initialization structure at initialization time of EcuM */
#define ECUM_INDIVIDUAL_POSTBUILD                                                                   STD_OFF  /**< the precompile constant to check, that the module is individual postbuildable. The module 'EcuM' is not configured to be postbuild capable. */
#define ECUM_INIT_DATA                                                                              ECUM_CONST  /**< CompilerMemClassDefine for the initialization data. */
#define ECUM_INIT_DATA_HASH_CODE                                                                    1797910197  /**< the precompile constant to validate the initialization structure at initialization time of EcuM with a hashcode. The seed value is '0x0A1Eu' */
#define ECUM_USE_ECUM_BSW_ERROR_HOOK                                                                STD_OFF  /**< STD_ON if the EcuM_BswErrorHook shall be called in the ConfigPtr check. */
#define ECUM_USE_INIT_POINTER                                                                       STD_OFF  /**< STD_ON if the init pointer EcuM shall be used. */
/** 
  \}
*/ 



/**********************************************************************************************************************
  GLOBAL DATA TYPES AND STRUCTURES
**********************************************************************************************************************/
typedef P2FUNC ( void, ECUM_CODE, EcuM_DriverFuncType)( void );

/**********************************************************************************************************************
  CONFIGURATION CLASS: POST_BUILD
  SECTION: SIZEOF DATA TYPES
**********************************************************************************************************************/
/**********************************************************************************************************************
  CONFIGURATION CLASS: POST_BUILD
  SECTION: GLOBAL SIMPLE DATA TYPES AND STRUCTURES
**********************************************************************************************************************/
/**********************************************************************************************************************
  CONFIGURATION CLASS: POST_BUILD
  SECTION: GLOBAL COMPLEX DATA TYPES AND STRUCTURES
**********************************************************************************************************************/

/**********************************************************************************************************************
  CONFIGURATION CLASS: PRE_COMPILE
  SECTION: SIZEOF DATA TYPES
**********************************************************************************************************************/
/** 
  \defgroup  EcuMPCSizeOfTypes  EcuM SizeOf Types (PRE_COMPILE)
  \brief  These type definitions are used for the SizeOf information.
  \{
*/ 
/**   \brief  value based type definition for EcuM_SizeOfComMChannels */
typedef uint8 EcuM_SizeOfComMChannelsType;

/**   \brief  value based type definition for EcuM_SizeOfComM_ComAllowedList */
typedef uint8 EcuM_SizeOfComM_ComAllowedListType;

/**   \brief  value based type definition for EcuM_SizeOfCoreStatus */
typedef uint8 EcuM_SizeOfCoreStatusType;

/**   \brief  value based type definition for EcuM_SizeOfDriverInitOne */
typedef uint8 EcuM_SizeOfDriverInitOneType;

/**   \brief  value based type definition for EcuM_SizeOfDriverInitThree */
typedef uint8 EcuM_SizeOfDriverInitThreeType;

/**   \brief  value based type definition for EcuM_SizeOfDriverInitTwo */
typedef uint8 EcuM_SizeOfDriverInitTwoType;

/**   \brief  value based type definition for EcuM_SizeOfDriverRestartList */
typedef uint8 EcuM_SizeOfDriverRestartListType;

/**   \brief  value based type definition for EcuM_SizeOfPartitionData */
typedef uint8 EcuM_SizeOfPartitionDataType;

/**   \brief  value based type definition for EcuM_SizeOfSleepModeList */
typedef uint8 EcuM_SizeOfSleepModeListType;

/**   \brief  value based type definition for EcuM_SizeOfUserTable */
typedef uint8 EcuM_SizeOfUserTableType;

/**   \brief  value based type definition for EcuM_SizeOfWakeupSourceList */
typedef uint8 EcuM_SizeOfWakeupSourceListType;

/** 
  \}
*/ 

/**********************************************************************************************************************
  CONFIGURATION CLASS: PRE_COMPILE
  SECTION: GLOBAL SIMPLE DATA TYPES AND STRUCTURES
**********************************************************************************************************************/
/** 
  \defgroup  EcuMPCIterableTypes  EcuM Iterable Types (PRE_COMPILE)
  \brief  These type definitions are used to iterate over an array with least processor cycles for variable access as possible.
  \{
*/ 
/**   \brief  type used to iterate EcuM_ComMChannels */
typedef uint8_least EcuM_ComMChannelsIterType;

/**   \brief  type used to iterate EcuM_ComM_ComAllowedList */
typedef uint8_least EcuM_ComM_ComAllowedListIterType;

/**   \brief  type used to iterate EcuM_CoreStatus */
typedef uint8_least EcuM_CoreStatusIterType;

/**   \brief  type used to iterate EcuM_DriverInitOne */
typedef uint8_least EcuM_DriverInitOneIterType;

/**   \brief  type used to iterate EcuM_DriverInitThree */
typedef uint8_least EcuM_DriverInitThreeIterType;

/**   \brief  type used to iterate EcuM_DriverInitTwo */
typedef uint8_least EcuM_DriverInitTwoIterType;

/**   \brief  type used to iterate EcuM_DriverRestartList */
typedef uint8_least EcuM_DriverRestartListIterType;

/**   \brief  type used to iterate EcuM_PartitionData */
typedef uint8_least EcuM_PartitionDataIterType;

/**   \brief  type used to iterate EcuM_SleepModeList */
typedef uint8_least EcuM_SleepModeListIterType;

/**   \brief  type used to iterate EcuM_UserTable */
typedef uint8_least EcuM_UserTableIterType;

/**   \brief  type used to iterate EcuM_WakeupSourceList */
typedef uint8_least EcuM_WakeupSourceListIterType;

/** 
  \}
*/ 

/** 
  \defgroup  EcuMPCValueTypes  EcuM Value Types (PRE_COMPILE)
  \brief  These type definitions are used for value based data representations.
  \{
*/ 
/**   \brief  value based type definition for EcuM_ComMChannels */
typedef uint8 EcuM_ComMChannelsType;

/**   \brief  value based type definition for EcuM_ComM_ComAllowedList */
typedef uint8 EcuM_ComM_ComAllowedListType;

/**   \brief  value based type definition for EcuM_DefaultAppMode */
typedef uint32 EcuM_DefaultAppModeType;

/**   \brief  value based type definition for EcuM_DefaultShutdownMode */
typedef uint8 EcuM_DefaultShutdownModeType;

/**   \brief  value based type definition for EcuM_EcuM_CRCHash_Lower */
typedef uint32 EcuM_EcuM_CRCHash_LowerType;

/**   \brief  value based type definition for EcuM_EcuM_CRCHash_Upper */
typedef uint32 EcuM_EcuM_CRCHash_UpperType;

/**   \brief  value based type definition for EcuM_GeneratorCompatibilityVersion */
typedef uint16 EcuM_GeneratorCompatibilityVersionType;

/**   \brief  value based type definition for EcuM_KillAllInProgress */
typedef uint8 EcuM_KillAllInProgressType;

/**   \brief  value based type definition for EcuM_MaxWakeupSourceCount */
typedef uint8 EcuM_MaxWakeupSourceCountType;

/**   \brief  value based type definition for EcuM_NormalMcuMode */
typedef uint32 EcuM_NormalMcuModeType;

/**   \brief  value based type definition for EcuM_NvMWriteAllTimeout */
typedef uint16 EcuM_NvMWriteAllTimeoutType;

/**   \brief  value based type definition for EcuM_ApplicationOfPartitionData */
typedef uint8 EcuM_ApplicationOfPartitionDataType;

/**   \brief  value based type definition for EcuM_BswMPartitionOfPartitionData */
typedef boolean EcuM_BswMPartitionOfPartitionDataType;

/**   \brief  value based type definition for EcuM_EcuMPartitionOfPartitionData */
typedef boolean EcuM_EcuMPartitionOfPartitionDataType;

/**   \brief  value based type definition for EcuM_MaskedBitsOfPartitionData */
typedef uint8 EcuM_MaskedBitsOfPartitionDataType;

/**   \brief  value based type definition for EcuM_PostRunRequestCounter */
typedef uint8 EcuM_PostRunRequestCounterType;

/**   \brief  value based type definition for EcuM_RunRequestCounter */
typedef uint8 EcuM_RunRequestCounterType;

/**   \brief  value based type definition for EcuM_SelfRunRequestTimeout */
typedef uint16 EcuM_SelfRunRequestTimeoutType;

/**   \brief  value based type definition for EcuM_McuModeOfSleepModeList */
typedef uint8 EcuM_McuModeOfSleepModeListType;

/**   \brief  value based type definition for EcuM_WakeupSourceOfSleepModeList */
typedef uint8 EcuM_WakeupSourceOfSleepModeListType;

/**   \brief  value based type definition for EcuM_Timer */
typedef uint16 EcuM_TimerType;

/**   \brief  value based type definition for EcuM_ChannelOfWakeupSourceList */
typedef uint8 EcuM_ChannelOfWakeupSourceListType;

/** 
  \}
*/ 

/**********************************************************************************************************************
  CONFIGURATION CLASS: PRE_COMPILE
  SECTION: GLOBAL COMPLEX DATA TYPES AND STRUCTURES
**********************************************************************************************************************/
/** 
  \defgroup  EcuMPCStructTypes  EcuM Struct Types (PRE_COMPILE)
  \brief  These type definitions are used for structured data representations.
  \{
*/ 
/**   \brief  type used in EcuM_DriverInitOne */
typedef struct sEcuM_DriverInitOneType
{
  EcuM_DriverFuncType FunctionOfDriverInitOne;
} EcuM_DriverInitOneType;

/**   \brief  type used in EcuM_DriverInitThree */
typedef struct sEcuM_DriverInitThreeType
{
  EcuM_DriverFuncType FunctionOfDriverInitThree;
} EcuM_DriverInitThreeType;

/**   \brief  type used in EcuM_DriverInitTwo */
typedef struct sEcuM_DriverInitTwoType
{
  EcuM_DriverFuncType FunctionOfDriverInitTwo;
} EcuM_DriverInitTwoType;

/**   \brief  type used in EcuM_DriverRestartList */
typedef struct sEcuM_DriverRestartListType
{
  EcuM_DriverFuncType FunctionOfDriverRestartList;
} EcuM_DriverRestartListType;

/**   \brief  type used in EcuM_PartitionData */
typedef struct sEcuM_PartitionDataType
{
  EcuM_ApplicationOfPartitionDataType ApplicationOfPartitionData;  /**<  */
  EcuM_MaskedBitsOfPartitionDataType MaskedBitsOfPartitionData;  /**< contains bitcoded the boolean data of EcuM_BswMPartitionOfPartitionData, EcuM_EcuMPartitionOfPartitionData */
} EcuM_PartitionDataType;

/**   \brief  type used in EcuM_SleepModeList */
typedef struct sEcuM_SleepModeListType
{
  uint8 EcuM_SleepModeListNeverUsed;  /**< dummy entry for the structure in the configuration variant precompile which is not used by the code. */
} EcuM_SleepModeListType;

/**   \brief  type used in EcuM_WakeupSourceList */
typedef struct sEcuM_WakeupSourceListType
{
  EcuM_ChannelOfWakeupSourceListType ChannelOfWakeupSourceList;  /**< Mapped ComM channel number - 255 if no ComM channel is assigned. */
} EcuM_WakeupSourceListType;

/** 
  \}
*/ 

/** 
  \defgroup  EcuMPCRootPointerTypes  EcuM Root Pointer Types (PRE_COMPILE)
  \brief  These type definitions are used to point from the config root to symbol instances.
  \{
*/ 
/**   \brief  type used to point to EcuM_ComMChannels */
typedef P2CONST(EcuM_ComMChannelsType, TYPEDEF, ECUM_CONST) EcuM_ComMChannelsPtrType;

/**   \brief  type used to point to EcuM_ComM_ComAllowedList */
typedef P2CONST(EcuM_ComM_ComAllowedListType, TYPEDEF, ECUM_CONST) EcuM_ComM_ComAllowedListPtrType;

/**   \brief  type used to point to EcuM_CoreStatus */
typedef P2CONST(EcuM_CoreStatusArrayType, TYPEDEF, ECUM_CONST) EcuM_CoreStatusPtrType;

/**   \brief  type used to point to EcuM_DriverInitOne */
typedef P2CONST(EcuM_DriverInitOneType, TYPEDEF, ECUM_CONST) EcuM_DriverInitOnePtrType;

/**   \brief  type used to point to EcuM_DriverInitThree */
typedef P2CONST(EcuM_DriverInitThreeType, TYPEDEF, ECUM_CONST) EcuM_DriverInitThreePtrType;

/**   \brief  type used to point to EcuM_DriverInitTwo */
typedef P2CONST(EcuM_DriverInitTwoType, TYPEDEF, ECUM_CONST) EcuM_DriverInitTwoPtrType;

/**   \brief  type used to point to EcuM_DriverRestartList */
typedef P2CONST(EcuM_DriverRestartListType, TYPEDEF, ECUM_CONST) EcuM_DriverRestartListPtrType;

/**   \brief  type used to point to EcuM_KillAllInProgress */
typedef P2VAR(EcuM_KillAllInProgressType, TYPEDEF, ECUM_VAR_NO_INIT) EcuM_KillAllInProgressPtrType;

/**   \brief  type used to point to EcuM_ModuleState */
typedef P2VAR(EcuM_StateType, TYPEDEF, ECUM_VAR_NO_INIT) EcuM_ModuleStatePtrType;

/**   \brief  type used to point to EcuM_PartitionData */
typedef P2CONST(EcuM_PartitionDataType, TYPEDEF, ECUM_CONST) EcuM_PartitionDataPtrType;

/**   \brief  type used to point to EcuM_PostRunRequestCounter */
typedef P2VAR(EcuM_PostRunRequestCounterType, TYPEDEF, ECUM_VAR_NO_INIT) EcuM_PostRunRequestCounterPtrType;

/**   \brief  type used to point to EcuM_RunRequestCounter */
typedef P2VAR(EcuM_RunRequestCounterType, TYPEDEF, ECUM_VAR_NO_INIT) EcuM_RunRequestCounterPtrType;

/**   \brief  type used to point to EcuM_SleepModeList */
typedef P2CONST(EcuM_SleepModeListType, TYPEDEF, ECUM_CONST) EcuM_SleepModeListPtrType;

/**   \brief  type used to point to EcuM_Timer */
typedef P2VAR(EcuM_TimerType, TYPEDEF, ECUM_VAR_NO_INIT) EcuM_TimerPtrType;

/**   \brief  type used to point to EcuM_UserTable */
typedef P2VAR(EcuM_UserType, TYPEDEF, ECUM_VAR_NO_INIT) EcuM_UserTablePtrType;

/**   \brief  type used to point to EcuM_WakeupSourceList */
typedef P2CONST(EcuM_WakeupSourceListType, TYPEDEF, ECUM_CONST) EcuM_WakeupSourceListPtrType;

/**   \brief  type used to point to EcuM_DefaultAppModeOfPCConfig */
typedef P2CONST(EcuM_DefaultAppModeType, TYPEDEF, ECUM_CONST) EcuM_DefaultAppModeOfPCConfigPtrType;

/**   \brief  type used to point to EcuM_DefaultShutdownTargetOfPCConfig */
typedef P2CONST(EcuM_StateType, TYPEDEF, ECUM_CONST) EcuM_DefaultShutdownTargetOfPCConfigPtrType;

/**   \brief  type used to point to EcuM_NormalMcuModeOfPCConfig */
typedef P2CONST(EcuM_NormalMcuModeType, TYPEDEF, ECUM_CONST) EcuM_NormalMcuModeOfPCConfigPtrType;

/** 
  \}
*/ 

/** 
  \defgroup  EcuMPCRootValueTypes  EcuM Root Value Types (PRE_COMPILE)
  \brief  These type definitions are used for value representations in root arrays.
  \{
*/ 
/**   \brief  type used in EcuM_PCConfig */
typedef struct sEcuM_PCConfigType
{
  uint8 EcuM_PCConfigNeverUsed;  /**< dummy entry for the structure in the configuration variant precompile which is not used by the code. */
} EcuM_PCConfigType;

typedef EcuM_PCConfigType EcuM_PbConfigType;  /**< A structure type is present for data in each configuration class. This typedef redefines the probably different name to the specified one. */

/** 
  \}
*/ 




/**********************************************************************************************************************
  GLOBAL DATA PROTOTYPES
**********************************************************************************************************************/


/**********************************************************************************************************************
  GLOBAL FUNCTION PROTOTYPES
**********************************************************************************************************************/
/**********************************************************************************************************************
  CONFIGURATION CLASS: POST_BUILD
  SECTION: GLOBAL FUNCTION PROTOTYPES
**********************************************************************************************************************/





#endif /* ECUM_CFG_H */
/**********************************************************************************************************************
 *  END OF FILE: ECUM_CFG.H
 *********************************************************************************************************************/


