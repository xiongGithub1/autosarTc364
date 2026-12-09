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
 *              File: Com_Lcfg.c
 *   Generation Time: 2026-11-26 15:00:10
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


/**********************************************************************************************************************
  MISRA / PClint JUSTIFICATIONS
**********************************************************************************************************************/

/**********************************************************************************************************************
  INCLUDES
**********************************************************************************************************************/
#define V_IL_ASRCOMCFG5_LCFG_SOURCE

#include "Com.h"
#include "Com_Timer.h"
#include "Com_TxModeHdlr.h"
#include "Com_LLIf.h"
#include "Com_MainFunctions.h"

#include "Rte_Cbk.h"

#include "SchM_Com.h"

/**********************************************************************************************************************
  LOCAL CONSTANT MACROS
**********************************************************************************************************************/

/**********************************************************************************************************************
  LOCAL FUNCTION MACROS
**********************************************************************************************************************/

/**********************************************************************************************************************
  LOCAL DATA TYPES AND STRUCTURES
**********************************************************************************************************************/

/**********************************************************************************************************************
  LOCAL DATA PROTOTYPES
**********************************************************************************************************************/
/**********************************************************************************************************************
  CONFIGURATION CLASS: PRE_COMPILE
  SECTION: LOCAL DATA PROTOTYPES
**********************************************************************************************************************/

/**********************************************************************************************************************
  CONFIGURATION CLASS: LINK
  SECTION: LOCAL DATA PROTOTYPES
**********************************************************************************************************************/


/**********************************************************************************************************************
  LOCAL DATA
**********************************************************************************************************************/
/**********************************************************************************************************************
  CONFIGURATION CLASS: PRE_COMPILE
  SECTION: LOCAL DATA
**********************************************************************************************************************/

/**********************************************************************************************************************
  CONFIGURATION CLASS: LINK
  SECTION: LOCAL DATA
**********************************************************************************************************************/


/**********************************************************************************************************************
  GLOBAL DATA
**********************************************************************************************************************/
/**********************************************************************************************************************
  CONFIGURATION CLASS: PRE_COMPILE
  SECTION: GLOBAL DATA
**********************************************************************************************************************/
/**********************************************************************************************************************
  Com_ConstValueSInt16
**********************************************************************************************************************/
/** 
  \var    Com_ConstValueSInt16
  \brief  Optimized array of commonly used values like initial or invalid values. (SINT16)
*/ 
#define COM_START_SEC_CONST_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
CONST(Com_ConstValueSInt16Type, COM_CONST) Com_ConstValueSInt16[1] = {  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
  /* Index     ConstValueSInt16      Referable Keys */
  /*     0 */                 0   /* [/ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_TargetPos_oTST_MotorCmd_oCAN00_6b000aae_RxInitValue, /ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_TargetSpeed_oTST_MotorCmd_oCAN00_4fb2852d_RxInitValue] */
};
#define COM_STOP_SEC_CONST_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_ConstValueSInt8
**********************************************************************************************************************/
/** 
  \var    Com_ConstValueSInt8
  \brief  Optimized array of commonly used values like initial or invalid values. (SINT8)
*/ 
#define COM_START_SEC_CONST_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
CONST(Com_ConstValueSInt8Type, COM_CONST) Com_ConstValueSInt8[1] = {  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
  /* Index     ConstValueSInt8      Referable Keys */
  /*     0 */                0   /* [/ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_TargetId_oTST_MotorCmd_oCAN00_c35ed91d_RxInitValue, /ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_TargetIq_oTST_MotorCmd_oCAN00_2120649c_RxInitValue] */
};
#define COM_STOP_SEC_CONST_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_ConstValueUInt16
**********************************************************************************************************************/
/** 
  \var    Com_ConstValueUInt16
  \brief  Optimized array of commonly used values like initial or invalid values. (UINT16)
*/ 
#define COM_START_SEC_CONST_16
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
CONST(Com_ConstValueUInt16Type, COM_CONST) Com_ConstValueUInt16[1] = {  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
  /* Index     ConstValueUInt16      Referable Keys */
  /*     0 */           0x0000u   /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_BrkCmdForce_oSCDM_BrkCmd_oCAN00_14ee6bc6_RxInitValue] */
};
#define COM_STOP_SEC_CONST_16
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_ConstValueUInt8
**********************************************************************************************************************/
/** 
  \var    Com_ConstValueUInt8
  \brief  Optimized array of commonly used values like initial or invalid values. (BOOLEAN, UINT8)
*/ 
#define COM_START_SEC_CONST_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
CONST(Com_ConstValueUInt8Type, COM_CONST) Com_ConstValueUInt8[1] = {  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
  /* Index     ConstValueUInt8      Referable Keys */
  /*     0 */            0x00u   /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_BrkCmdVld_oSCDM_BrkCmd_oCAN00_4cf55b6e_RxInitValue, /ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_CRC_oSCDM_BrkCmd_oCAN00_e4b6f0d4_RxInitValue, /ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_ModeReq_oSCDM_BrkCmd_oCAN00_d071aa1e_RxInitValue, /ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_ParkReqVld_oSCDM_BrkCmd_oCAN00_e1584832_RxInitValue, /ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_ParkReq_oSCDM_BrkCmd_oCAN00_784172ee_RxInitValue, /ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_RC_oSCDM_BrkCmd_oCAN00_2e113c23_RxInitValue, /ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_MotorModeReq_oTST_MotorCmd_oCAN00_b1a12c3a_RxInitValue, /ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_OutputEnable_oTST_MotorCmd_oCAN00_c364d409_RxInitValue] */
};
#define COM_STOP_SEC_CONST_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_IPduGroupInfo
**********************************************************************************************************************/
/** 
  \var    Com_IPduGroupInfo
  \brief  Contains all I-Pdu Group relevant information
  \details
  Element                                    Description
  IPduGroupInfoToSubIPduGroupsIndStartIdx    the start index of the 0:n relation pointing to Com_IPduGroupInfoToSubIPduGroupsInd
  PartitionsRxStructIdx                      the index of the 0:1 relation pointing to Com_PartitionsRxStruct
  PartitionsTxStructIdx                      the index of the 0:1 relation pointing to Com_PartitionsTxStruct
  RxPduInfoIndEndIdx                         the end index of the 0:n relation pointing to Com_RxPduInfoInd
  RxPduInfoIndStartIdx                       the start index of the 0:n relation pointing to Com_RxPduInfoInd
  TxPduInfoIndEndIdx                         the end index of the 0:n relation pointing to Com_TxPduInfoInd
  TxPduInfoIndStartIdx                       the start index of the 0:n relation pointing to Com_TxPduInfoInd
*/ 
#define COM_START_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
CONST(Com_IPduGroupInfoType, COM_CONST) Com_IPduGroupInfo[2] = {  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
    /* Index    IPduGroupInfoToSubIPduGroupsIndStartIdx  PartitionsRxStructIdx  PartitionsTxStructIdx  RxPduInfoIndEndIdx                        RxPduInfoIndStartIdx                        TxPduInfoIndEndIdx                        TxPduInfoIndStartIdx                              Referable Keys */
  { /*     0 */                                      0u,                    0u,                    0u,                                       2u,                                         0u, COM_NO_TXPDUINFOINDENDIDXOFIPDUGROUPINFO, COM_NO_TXPDUINFOINDSTARTIDXOFIPDUGROUPINFO },  /* [/ActiveEcuC/Com/ComConfig/MyECU_oCAN00_Rx_4cbf71f7, /ActiveEcuC/Com/ComConfig/SCDM_BrkCmd_oCAN00_ac102a00_Rx, /ActiveEcuC/Com/ComConfig/TST_MotorCmd_oCAN00_bb10609b_Rx] */
  { /*     1 */                                      1u,                    0u,                    0u, COM_NO_RXPDUINFOINDENDIDXOFIPDUGROUPINFO, COM_NO_RXPDUINFOINDSTARTIDXOFIPDUGROUPINFO,                                       3u,                                         0u }   /* [/ActiveEcuC/Com/ComConfig/MyECU_oCAN00_Tx_1ae5d671, /ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx, /ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx, /ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
};
#define COM_STOP_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_IPduGroupInfoOfRxPduInfoInd
**********************************************************************************************************************/
/** 
  \var    Com_IPduGroupInfoOfRxPduInfoInd
  \brief  the indexes of the 1:1 sorted relation pointing to Com_IPduGroupInfo
*/ 
#define COM_START_SEC_CONST_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
CONST(Com_IPduGroupInfoOfRxPduInfoIndType, COM_CONST) Com_IPduGroupInfoOfRxPduInfoInd[2] = {  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
  /* Index     IPduGroupInfoOfRxPduInfoInd      Referable Keys */
  /*     0 */                           0u,  /* [/ActiveEcuC/Com/ComConfig/SCDM_BrkCmd_oCAN00_ac102a00_Rx] */
  /*     1 */                           0u   /* [/ActiveEcuC/Com/ComConfig/TST_MotorCmd_oCAN00_bb10609b_Rx] */
};
#define COM_STOP_SEC_CONST_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_IPduGroupInfoOfTxPduInfoInd
**********************************************************************************************************************/
/** 
  \var    Com_IPduGroupInfoOfTxPduInfoInd
  \brief  the indexes of the 1:1 sorted relation pointing to Com_IPduGroupInfo
*/ 
#define COM_START_SEC_CONST_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
CONST(Com_IPduGroupInfoOfTxPduInfoIndType, COM_CONST) Com_IPduGroupInfoOfTxPduInfoInd[3] = {  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
  /* Index     IPduGroupInfoOfTxPduInfoInd      Referable Keys */
  /*     0 */                           1u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*     1 */                           1u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*     2 */                           1u   /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
};
#define COM_STOP_SEC_CONST_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_MainFunctionRxStruct
**********************************************************************************************************************/
/** 
  \var    Com_MainFunctionRxStruct
  \details
  Element                                 Description
  RxPduInfoOfMainFunctionRxIndStartIdx    the start index of the 0:n relation pointing to Com_RxPduInfoOfMainFunctionRxInd
*/ 
#define COM_START_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
CONST(Com_MainFunctionRxStructType, COM_CONST) Com_MainFunctionRxStruct[1] = {  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
    /* Index    RxPduInfoOfMainFunctionRxIndStartIdx        Referable Keys */
  { /*     0 */                                   0u }   /* [ComMainFunctionRx] */
};
#define COM_STOP_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_MainFunctionTxStruct
**********************************************************************************************************************/
/** 
  \var    Com_MainFunctionTxStruct
  \details
  Element                                   Description
  TxCyclicPduOfMainFunctionTxIndStartIdx    the start index of the 0:n relation pointing to Com_TxCyclicPduOfMainFunctionTxInd
  TxPduInfoOfMainFunctionTxIndStartIdx      the start index of the 0:n relation pointing to Com_TxPduInfoOfMainFunctionTxInd
*/ 
#define COM_START_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
CONST(Com_MainFunctionTxStructType, COM_CONST) Com_MainFunctionTxStruct[1] = {  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
    /* Index    TxCyclicPduOfMainFunctionTxIndStartIdx  TxPduInfoOfMainFunctionTxIndStartIdx        Referable Keys */
  { /*     0 */                                     0u,                                   0u }   /* [ComMainFunctionTx] */
};
#define COM_STOP_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_RxAccessInfo
**********************************************************************************************************************/
/** 
  \var    Com_RxAccessInfo
  \brief  Contains all signal layout information necessary for signal access within an I-PDU.
  \details
  Element                   Description
  IsGroupSignal         
  ApplType                  Application data type.
  BitLength                 Bit length of the signal or group signal.
  BitPosition               Little endian bit position of the signal or group signal within the I-PDU.
  BufferIdx                 the index of the 0:1 relation pointing to Com_RxSigBufferUInt8,Com_RxSigBufferUInt16,Com_RxSigBufferUInt32,Com_RxSigBufferUInt64,Com_RxSigBufferZeroBit,Com_RxSigBufferSInt8,Com_RxSigBufferSInt16,Com_RxSigBufferSInt32,Com_RxSigBufferSInt64,Com_RxSigBufferFloat32,Com_RxSigBufferFloat64
  ByteLength                Byte length of the signal or group signal.
  InitValueIdx              the index of the 0:1 relation pointing to Com_ConstValueUInt8,Com_ConstValueUInt16,Com_ConstValueUInt32,Com_ConstValueUInt64,Com_ConstValueSInt8,Com_ConstValueSInt16,Com_ConstValueSInt32,Com_ConstValueSInt64,Com_ConstValueFloat32,Com_ConstValueFloat64
  RxPduInfoIdx              the index of the 1:1 relation pointing to Com_RxPduInfo
  ShdBuffer                 the enum value of the according target of the 0:1 relation pointing to Com_RxSigBufferUInt8,Com_RxSigBufferUInt16,Com_RxSigBufferUInt32,Com_RxSigBufferUInt64,Com_RxSigBufferZeroBit,Com_RxSigBufferSInt8,Com_RxSigBufferSInt16,Com_RxSigBufferSInt32,Com_RxSigBufferSInt64,Com_RxSigBufferFloat32,Com_RxSigBufferFloat64
  ShdBufferIdx              the index of the 0:1 relation pointing to Com_RxSigBufferUInt8,Com_RxSigBufferUInt16,Com_RxSigBufferUInt32,Com_RxSigBufferUInt64,Com_RxSigBufferZeroBit,Com_RxSigBufferSInt8,Com_RxSigBufferSInt16,Com_RxSigBufferSInt32,Com_RxSigBufferSInt64,Com_RxSigBufferFloat32,Com_RxSigBufferFloat64
  SignalLengthInByte        The length of the Signal/GroupSignal in Byte
  StartByteInPduPosition    Start Byte position of the signal or group signal within the I-PDU.
  TmpBuffer                 the enum value of the according target of the 0:1 relation pointing to Com_TmpRxShdBufferUInt8,Com_TmpRxShdBufferUInt16,Com_TmpRxShdBufferUInt32,Com_TmpRxShdBufferUInt64,Com_TmpRxShdBufferSInt8,Com_TmpRxShdBufferSInt16,Com_TmpRxShdBufferSInt32,Com_TmpRxShdBufferSInt64,Com_TmpRxShdBufferFloat32,Com_TmpRxShdBufferFloat64
  TmpBufferIdx              the index of the 0:1 relation pointing to Com_TmpRxShdBufferUInt8,Com_TmpRxShdBufferUInt16,Com_TmpRxShdBufferUInt32,Com_TmpRxShdBufferUInt64,Com_TmpRxShdBufferSInt8,Com_TmpRxShdBufferSInt16,Com_TmpRxShdBufferSInt32,Com_TmpRxShdBufferSInt64,Com_TmpRxShdBufferFloat32,Com_TmpRxShdBufferFloat64
*/ 
#define COM_START_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
CONST(Com_RxAccessInfoType, COM_CONST) Com_RxAccessInfo[13] = {  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
    /* Index    IsGroupSignal  ApplType                           BitLength  BitPosition  BufferIdx  ByteLength  InitValueIdx  RxPduInfoIdx  ShdBuffer                                      ShdBufferIdx  SignalLengthInByte  StartByteInPduPosition  TmpBuffer                                         TmpBufferIdx        Referable Keys */
  { /*     0 */          TRUE, COM_UINT16_APPLTYPEOFRXACCESSINFO,       16u,          0u,        0u,         2u,           0u,           0u, COM_RXSIGBUFFERUINT16_SHDBUFFEROFRXACCESSINFO,           1u,                 2u,                     0u, COM_TMPRXSHDBUFFERUINT16_TMPBUFFEROFRXACCESSINFO,           0u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_BrkCmdForce_oSCDM_BrkCmd_oCAN00_14ee6bc6_Rx, /ActiveEcuC/Com/ComConfig/SCDM_BrkCmd_oCAN00_ac102a00_Rx, /ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx] */
  { /*     1 */          TRUE,  COM_UINT8_APPLTYPEOFRXACCESSINFO,        1u,         16u,        0u,         0u,           0u,           0u,  COM_RXSIGBUFFERUINT8_SHDBUFFEROFRXACCESSINFO,           1u,                 1u,                     2u,  COM_TMPRXSHDBUFFERUINT8_TMPBUFFEROFRXACCESSINFO,           0u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_BrkCmdVld_oSCDM_BrkCmd_oCAN00_4cf55b6e_Rx, /ActiveEcuC/Com/ComConfig/SCDM_BrkCmd_oCAN00_ac102a00_Rx, /ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx] */
  { /*     2 */          TRUE,  COM_UINT8_APPLTYPEOFRXACCESSINFO,        8u,         48u,        2u,         1u,           0u,           0u,  COM_RXSIGBUFFERUINT8_SHDBUFFEROFRXACCESSINFO,           3u,                 1u,                     6u,  COM_TMPRXSHDBUFFERUINT8_TMPBUFFEROFRXACCESSINFO,           1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_CRC_oSCDM_BrkCmd_oCAN00_e4b6f0d4_Rx, /ActiveEcuC/Com/ComConfig/SCDM_BrkCmd_oCAN00_ac102a00_Rx, /ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx] */
  { /*     3 */          TRUE,  COM_UINT8_APPLTYPEOFRXACCESSINFO,        4u,         24u,        4u,         0u,           0u,           0u,  COM_RXSIGBUFFERUINT8_SHDBUFFEROFRXACCESSINFO,           5u,                 1u,                     3u,  COM_TMPRXSHDBUFFERUINT8_TMPBUFFEROFRXACCESSINFO,           2u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_ModeReq_oSCDM_BrkCmd_oCAN00_d071aa1e_Rx, /ActiveEcuC/Com/ComConfig/SCDM_BrkCmd_oCAN00_ac102a00_Rx, /ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx] */
  { /*     4 */          TRUE,  COM_UINT8_APPLTYPEOFRXACCESSINFO,        1u,         20u,        6u,         0u,           0u,           0u,  COM_RXSIGBUFFERUINT8_SHDBUFFEROFRXACCESSINFO,           7u,                 1u,                     2u,  COM_TMPRXSHDBUFFERUINT8_TMPBUFFEROFRXACCESSINFO,           3u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_ParkReqVld_oSCDM_BrkCmd_oCAN00_e1584832_Rx, /ActiveEcuC/Com/ComConfig/SCDM_BrkCmd_oCAN00_ac102a00_Rx, /ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx] */
  { /*     5 */          TRUE,  COM_UINT8_APPLTYPEOFRXACCESSINFO,        3u,         17u,        8u,         0u,           0u,           0u,  COM_RXSIGBUFFERUINT8_SHDBUFFEROFRXACCESSINFO,           9u,                 1u,                     2u,  COM_TMPRXSHDBUFFERUINT8_TMPBUFFEROFRXACCESSINFO,           4u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_ParkReq_oSCDM_BrkCmd_oCAN00_784172ee_Rx, /ActiveEcuC/Com/ComConfig/SCDM_BrkCmd_oCAN00_ac102a00_Rx, /ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx] */
  { /*     6 */          TRUE,  COM_UINT8_APPLTYPEOFRXACCESSINFO,        4u,         40u,       10u,         0u,           0u,           0u,  COM_RXSIGBUFFERUINT8_SHDBUFFEROFRXACCESSINFO,          11u,                 1u,                     5u,  COM_TMPRXSHDBUFFERUINT8_TMPBUFFEROFRXACCESSINFO,           5u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_RC_oSCDM_BrkCmd_oCAN00_2e113c23_Rx, /ActiveEcuC/Com/ComConfig/SCDM_BrkCmd_oCAN00_ac102a00_Rx, /ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx] */
  { /*     7 */          TRUE,  COM_UINT8_APPLTYPEOFRXACCESSINFO,        8u,          0u,       12u,         1u,           0u,           1u,  COM_RXSIGBUFFERUINT8_SHDBUFFEROFRXACCESSINFO,          13u,                 1u,                     0u,  COM_TMPRXSHDBUFFERUINT8_TMPBUFFEROFRXACCESSINFO,           0u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_MotorModeReq_oTST_MotorCmd_oCAN00_b1a12c3a_Rx, /ActiveEcuC/Com/ComConfig/TST_MotorCmd_oCAN00_bb10609b_Rx, /ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx] */
  { /*     8 */          TRUE,  COM_UINT8_APPLTYPEOFRXACCESSINFO,        1u,          8u,       14u,         0u,           0u,           1u,  COM_RXSIGBUFFERUINT8_SHDBUFFEROFRXACCESSINFO,          15u,                 1u,                     1u,  COM_TMPRXSHDBUFFERUINT8_TMPBUFFEROFRXACCESSINFO,           1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_OutputEnable_oTST_MotorCmd_oCAN00_c364d409_Rx, /ActiveEcuC/Com/ComConfig/TST_MotorCmd_oCAN00_bb10609b_Rx, /ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx] */
  { /*     9 */          TRUE,  COM_SINT8_APPLTYPEOFRXACCESSINFO,        8u,         56u,        0u,         1u,           0u,           1u,  COM_RXSIGBUFFERSINT8_SHDBUFFEROFRXACCESSINFO,           1u,                 1u,                     7u,  COM_TMPRXSHDBUFFERSINT8_TMPBUFFEROFRXACCESSINFO,           0u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_TargetId_oTST_MotorCmd_oCAN00_c35ed91d_Rx, /ActiveEcuC/Com/ComConfig/TST_MotorCmd_oCAN00_bb10609b_Rx, /ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx] */
  { /*    10 */          TRUE,  COM_SINT8_APPLTYPEOFRXACCESSINFO,        8u,         48u,        2u,         1u,           0u,           1u,  COM_RXSIGBUFFERSINT8_SHDBUFFEROFRXACCESSINFO,           3u,                 1u,                     6u,  COM_TMPRXSHDBUFFERSINT8_TMPBUFFEROFRXACCESSINFO,           1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_TargetIq_oTST_MotorCmd_oCAN00_2120649c_Rx, /ActiveEcuC/Com/ComConfig/TST_MotorCmd_oCAN00_bb10609b_Rx, /ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx] */
  { /*    11 */          TRUE, COM_SINT16_APPLTYPEOFRXACCESSINFO,       16u,         32u,        0u,         2u,           0u,           1u, COM_RXSIGBUFFERSINT16_SHDBUFFEROFRXACCESSINFO,           1u,                 2u,                     4u, COM_TMPRXSHDBUFFERSINT16_TMPBUFFEROFRXACCESSINFO,           0u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_TargetPos_oTST_MotorCmd_oCAN00_6b000aae_Rx, /ActiveEcuC/Com/ComConfig/TST_MotorCmd_oCAN00_bb10609b_Rx, /ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx] */
  { /*    12 */          TRUE, COM_SINT16_APPLTYPEOFRXACCESSINFO,       16u,         16u,        2u,         2u,           0u,           1u, COM_RXSIGBUFFERSINT16_SHDBUFFEROFRXACCESSINFO,           3u,                 2u,                     2u, COM_TMPRXSHDBUFFERSINT16_TMPBUFFEROFRXACCESSINFO,           1u }   /* [/ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_TargetSpeed_oTST_MotorCmd_oCAN00_4fb2852d_Rx, /ActiveEcuC/Com/ComConfig/TST_MotorCmd_oCAN00_bb10609b_Rx, /ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx] */
};
#define COM_STOP_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_RxCbkFuncPtr
**********************************************************************************************************************/
/** 
  \var    Com_RxCbkFuncPtr
  \brief  Function pointer table containing configured notification and invalid notifications function pointer for signals and signal groups.
*/ 
#define COM_START_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
CONST(ComRxCbkType, COM_CONST) Com_RxCbkFuncPtr[1] = {  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
  /* Index     RxCbkFuncPtr                                                 Referable Keys */
  /*     0 */ Rte_COMCbk_SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx    /* [/ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_RxAck] */
};
#define COM_STOP_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_RxPduInfo
**********************************************************************************************************************/
/** 
  \var    Com_RxPduInfo
  \brief  Contains all relevant common information for Rx I-PDUs.
  \details
  Element                                Description
  HandleRxPduDeferredIdx                 the index of the 0:1 relation pointing to Com_HandleRxPduDeferred
  IPduGroupInfoOfRxPduInfoIndStartIdx    the start index of the 0:n relation pointing to Com_IPduGroupInfoOfRxPduInfoInd
  MainFunctionRxStructIdx                the index of the 0:1 relation pointing to Com_MainFunctionRxStruct
  RxAccessInfoIndEndIdx                  the end index of the 0:n relation pointing to Com_RxAccessInfoInd
  RxAccessInfoIndStartIdx                the start index of the 0:n relation pointing to Com_RxAccessInfoInd
  RxDefPduBufferLength                   the number of relations pointing to Com_RxDefPduBuffer
  RxDefPduBufferStartIdx                 the start index of the 0:n relation pointing to Com_RxDefPduBuffer
  RxSigGrpInfoIndStartIdx                the start index of the 0:n relation pointing to Com_RxSigGrpInfoInd
*/ 
#define COM_START_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
CONST(Com_RxPduInfoType, COM_CONST) Com_RxPduInfo[2] = {  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
    /* Index    HandleRxPduDeferredIdx  IPduGroupInfoOfRxPduInfoIndStartIdx  MainFunctionRxStructIdx  RxAccessInfoIndEndIdx  RxAccessInfoIndStartIdx  RxDefPduBufferLength  RxDefPduBufferStartIdx  RxSigGrpInfoIndStartIdx        Referable Keys */
  { /*     0 */                     0u,                                  0u,                      0u,                    7u,                      0u,                   8u,                     0u,                      0u },  /* [/ActiveEcuC/Com/ComConfig/SCDM_BrkCmd_oCAN00_ac102a00_Rx, /ActiveEcuC/Com/ComConfig/MyECU_oCAN00_Rx_4cbf71f7, ComMainFunctionRx] */
  { /*     1 */                     1u,                                  1u,                      0u,                   13u,                      7u,                   8u,                     8u,                      1u }   /* [/ActiveEcuC/Com/ComConfig/TST_MotorCmd_oCAN00_bb10609b_Rx, /ActiveEcuC/Com/ComConfig/MyECU_oCAN00_Rx_4cbf71f7, ComMainFunctionRx] */
};
#define COM_STOP_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_RxSigGrpInfo
**********************************************************************************************************************/
/** 
  \var    Com_RxSigGrpInfo
  \brief  Contains all relevant information for Rx signal groups.
  \details
  Element                          Description
  ShdBufferRequired            
  RxAccessInfoGrpSigIndEndIdx      the end index of the 0:n relation pointing to Com_RxAccessInfoGrpSigInd
  RxAccessInfoGrpSigIndStartIdx    the start index of the 0:n relation pointing to Com_RxAccessInfoGrpSigInd
  RxCbkFuncPtrAckIdx               the index of the 0:1 relation pointing to Com_RxCbkFuncPtr
  StartBytePosition                Least significant byte position of first group signal within the ComIPdu.
*/ 
#define COM_START_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
CONST(Com_RxSigGrpInfoType, COM_CONST) Com_RxSigGrpInfo[2] = {  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
    /* Index    ShdBufferRequired  RxAccessInfoGrpSigIndEndIdx  RxAccessInfoGrpSigIndStartIdx  RxCbkFuncPtrAckIdx                       StartBytePosition        Referable Keys */
  { /*     0 */              TRUE,                          7u,                            0u, COM_NO_RXCBKFUNCPTRACKIDXOFRXSIGGRPINFO,                0u },  /* [/ActiveEcuC/Com/ComConfig/SCDM_BrkCmd_oCAN00_ac102a00_Rx, /ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx] */
  { /*     1 */              TRUE,                         13u,                            7u,                                      0u,                0u }   /* [/ActiveEcuC/Com/ComConfig/TST_MotorCmd_oCAN00_bb10609b_Rx, /ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx] */
};
#define COM_STOP_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_TxAccessInfo
**********************************************************************************************************************/
/** 
  \var    Com_TxAccessInfo
  \brief  Contains all signal layout information necessary for signal access within an I-PDU.
  \details
  Element            Description
  TxGrpSigInfoIdx    the index of the 0:1 relation pointing to Com_TxGrpSigInfo
*/ 
#define COM_START_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
CONST(Com_TxAccessInfoType, COM_CONST) Com_TxAccessInfo[131] = {  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
    /* Index    TxGrpSigInfoIdx        Referable Keys */
  { /*     0 */              0u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx/EMB_Dbg_ActualId_oEMB_Dbg_oCAN00_e140b46e_Tx] */
  { /*     1 */              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx/EMB_Dbg_ActualIq_oEMB_Dbg_oCAN00_02bfc19f_Tx] */
  { /*     2 */              2u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx/EMB_Dbg_TargetId_oEMB_Dbg_oCAN00_12416705_Tx] */
  { /*     3 */              3u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx/EMB_Dbg_TargetIq_oEMB_Dbg_oCAN00_f1be12f4_Tx] */
  { /*     4 */              4u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx/EMB_Dbg_Ud_oEMB_Dbg_oCAN00_40cb90b0_Tx] */
  { /*     5 */              5u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx/EMB_Dbg_Uq_oEMB_Dbg_oCAN00_a334e541_Tx] */
  { /*     6 */              6u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_BLDC_FAULT_oEMB_Dbg_oCAN00_04a79c56_Tx] */
  { /*     7 */              7u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FAULT_oEMB_Dbg_oCAN00_f6c47b25_Tx] */
  { /*     8 */              8u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_APPLY_TIMEOUT_FLT_oEMB_Dbg_oCAN00_e47ad1b8_Tx] */
  { /*     9 */              9u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_CALI_FAULT_oEMB_Dbg_oCAN00_51140b47_Tx] */
  { /*    10 */             10u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_CRC_FAULT_oEMB_Dbg_oCAN00_abe01dec_Tx] */
  { /*    11 */             11u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_FAULT_oEMB_Dbg_oCAN00_54dfa360_Tx] */
  { /*    12 */             12u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_RELEASE_TIMEOUT_FLT_oEMB_Dbg_oCAN00_67ec425b_Tx] */
  { /*    13 */             13u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_TOUCHPOINT_FAULT_oEMB_Dbg_oCAN00_e67d9cb4_Tx] */
  { /*    14 */             14u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_VALUE_INVALID_FLT_oEMB_Dbg_oCAN00_eaaaf689_Tx] */
  { /*    15 */             15u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_ZERO_SIGNAL_FAULT_oEMB_Dbg_oCAN00_f6e6e607_Tx] */
  { /*    16 */             16u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_GATEDRV_SEN_OC_FAULT_oEMB_Dbg_oCAN00_66bcf8f5_Tx] */
  { /*    17 */             17u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_GATEDRV_SHT_BAT_FAULT_oEMB_Dbg_oCAN00_c19cc42a_Tx] */
  { /*    18 */             18u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_GATEDRV_SHT_GND_FAULT_oEMB_Dbg_oCAN00_7dcd935a_Tx] */
  { /*    19 */             19u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_GATEDRV_UV_FAULT_oEMB_Dbg_oCAN00_06553397_Tx] */
  { /*    20 */             20u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_GATEDRV_VDS_FAULT_oEMB_Dbg_oCAN00_67619fcb_Tx] */
  { /*    21 */             21u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_GATEDRV_VGS_FAULT_oEMB_Dbg_oCAN00_3f7f36e3_Tx] */
  { /*    22 */             22u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_MCU_OVTEMP_FAULT_oEMB_Dbg_oCAN00_cd9cae0b_Tx] */
  { /*    23 */             23u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_MOS_OVTEMP_FAULT_oEMB_Dbg_oCAN00_087e01f7_Tx] */
  { /*    24 */             24u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_MOTOR_OVTEMP_FAULT_oEMB_Dbg_oCAN00_93121899_Tx] */
  { /*    25 */             25u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_OVTEMP_FAULT_oEMB_Dbg_oCAN00_d9dab07a_Tx] */
  { /*    26 */             26u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PARK_FAULT_oEMB_Dbg_oCAN00_066dab48_Tx] */
  { /*    27 */             27u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PARK_MOTOR_FAULT_oEMB_Dbg_oCAN00_3aeace0e_Tx] */
  { /*    28 */             28u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PARK_MOTOR_OC_FAULT_oEMB_Dbg_oCAN00_730ece1b_Tx] */
  { /*    29 */             29u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PARK_MOTOR_OPEN_FAULT_oEMB_Dbg_oCAN00_c03441d2_Tx] */
  { /*    30 */             30u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PARK_MOTOR_SHORT_BAT_FLT_oEMB_Dbg_oCAN00_f0a3a202_Tx] */
  { /*    31 */             31u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PARK_MOTOR_SHORT_GND_FLT_oEMB_Dbg_oCAN00_fcf2e3e9_Tx] */
  { /*    32 */             32u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PDB_SEQUENCE_FAULT_oEMB_Dbg_oCAN00_acb12793_Tx] */
  { /*    33 */             33u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_POWER_FAULT_oEMB_Dbg_oCAN00_2f32c3b5_Tx] */
  { /*    34 */             34u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_POWER_OV_FAULT_oEMB_Dbg_oCAN00_1dfe365f_Tx] */
  { /*    35 */             35u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_POWER_UV_FAULT_oEMB_Dbg_oCAN00_69a3b9d3_Tx] */
  { /*    36 */             36u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_SCREW_STUCK_FAULT_oEMB_Dbg_oCAN00_ff7553a0_Tx] */
  { /*    37 */             37u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_STUCK_FAULT_oEMB_Dbg_oCAN00_2b692ef9_Tx] */
  { /*    38 */             38u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_UNPARK_FAULT_oEMB_Dbg_oCAN00_6ace5a21_Tx] */
  { /*    39 */             39u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_parkMotor_OpenFault_oEMB_Dbg_oCAN00_fd396cb4_Tx] */
  { /*    40 */             40u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_parkMotor_ShortBatFault_oEMB_Dbg_oCAN00_8ed87bdc_Tx] */
  { /*    41 */             41u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_parkMotor_ShortGNDFault_oEMB_Dbg_oCAN00_33768f36_Tx] */
  { /*    42 */             42u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_parkMotor_VDSFault_oEMB_Dbg_oCAN00_8229a3a6_Tx] */
  { /*    43 */             43u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_parkMotor_WorkOpenFault_oEMB_Dbg_oCAN00_c103329a_Tx] */
  { /*    44 */             44u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx/EMB_Dbg_ActualForce_oEMB_Dbg_oCAN00_fc6d5d3e_Tx] */
  { /*    45 */             45u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx/EMB_Dbg_ForceSensorAlive_Cnt_oEMB_Dbg_oCAN00_55b6c059_Tx] */
  { /*    46 */             46u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx/EMB_Dbg_ForceSensorCRC_Cnt_oEMB_Dbg_oCAN00_a413e4b4_Tx] */
  { /*    47 */             47u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx/EMB_Dbg_Target_Force_oEMB_Dbg_oCAN00_394ec5fd_Tx] */
  { /*    48 */             48u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgGap_oEMB_Dbg_oCAN00_f9f1a3db_Tx/EMB_Dbg_TargetPosCal_oEMB_Dbg_oCAN00_7d82c65b_Tx] */
  { /*    49 */             49u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgGap_oEMB_Dbg_oCAN00_f9f1a3db_Tx/EMB_Dbg_Target_Gap_oEMB_Dbg_oCAN00_831cdd01_Tx] */
    /* Index    TxGrpSigInfoIdx        Referable Keys */
  { /*    50 */             50u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_Tx/EMB_Dbg_TLE9180_DiagA_Reg_oEMB_Dbg_oCAN00_acee238e_Tx] */
  { /*    51 */             51u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_Tx/EMB_Dbg_TLE9180_DiagB_Reg_oEMB_Dbg_oCAN00_d7f0a16d_Tx] */
  { /*    52 */             52u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_Tx/EMB_Dbg_TLE9180_DiagC_Reg_oEMB_Dbg_oCAN00_482a22f3_Tx] */
  { /*    53 */             53u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_Tx/EMB_Dbg_TLE9180_Fault_Reg_oEMB_Dbg_oCAN00_3e9f25e3_Tx] */
  { /*    54 */             54u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_ActualPos_oEMB_Dbg_oCAN00_3afb264e_Tx] */
  { /*    55 */             55u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_ActualSpeed_oEMB_Dbg_oCAN00_7655d474_Tx] */
  { /*    56 */             56u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_TargetPos_oEMB_Dbg_oCAN00_e0689f4d_Tx] */
  { /*    57 */             57u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_TargetSpeed_oEMB_Dbg_oCAN00_efc5560c_Tx] */
  { /*    58 */             58u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_WheelSpeed_Rpm_oEMB_Dbg_oCAN00_d00b6548_Tx] */
  { /*    59 */             59u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_WheelSpeed_oEMB_Dbg_oCAN00_50c870d8_Tx] */
  { /*    60 */             60u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx/EMB_Dbg_FaultCode_oEMB_Dbg_oCAN00_2a30c794_Tx] */
  { /*    61 */             61u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx/EMB_Dbg_ID_oEMB_Dbg_oCAN00_5c328758_Tx] */
  { /*    62 */             62u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx/EMB_Dbg_en_pmsm_st_oEMB_Dbg_oCAN00_b222c33f_Tx] */
  { /*    63 */             63u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx/EMB_Dbg_en_working_mode_oEMB_Dbg_oCAN00_753da6f0_Tx] */
  { /*    64 */             64u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx/EMB_Dbg_park_mode_oEMB_Dbg_oCAN00_7092d14f_Tx] */
  { /*    65 */             65u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx/EMB_Dbg_run_ctrl_oEMB_Dbg_oCAN00_044e68fe_Tx] */
  { /*    66 */             66u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgSupply_oEMB_Dbg_oCAN00_54b3eea4_Tx/EMB_Dbg_KL15_Vol_oEMB_Dbg_oCAN00_f58ea731_Tx] */
  { /*    67 */             67u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgSupply_oEMB_Dbg_oCAN00_54b3eea4_Tx/EMB_Dbg_KL30_Vol_oEMB_Dbg_oCAN00_56fde994_Tx] */
  { /*    68 */             68u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgTemp_oEMB_Dbg_oCAN00_99ab2699_Tx/EMB_Dbg_MCUTemp_oEMB_Dbg_oCAN00_3862fd64_Tx] */
  { /*    69 */             69u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgTemp_oEMB_Dbg_oCAN00_99ab2699_Tx/EMB_Dbg_MosTemp_oEMB_Dbg_oCAN00_34eafab9_Tx] */
  { /*    70 */             70u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgTemp_oEMB_Dbg_oCAN00_99ab2699_Tx/EMB_Dbg_MotorTemp_oEMB_Dbg_oCAN00_62bbb512_Tx] */
  { /*    71 */             71u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_APPLY_TIMEOUT_FLT_oEMB_CondFault_oCAN00_ffac8285_Tx] */
  { /*    72 */             72u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_CALI_FAULT_oEMB_CondFault_oCAN00_e47afd51_Tx] */
  { /*    73 */             73u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_CRC_FAULT_oEMB_CondFault_oCAN00_6eb0d248_Tx] */
  { /*    74 */             74u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_FAULT_oEMB_CondFault_oCAN00_96ea6444_Tx] */
  { /*    75 */             75u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_RELEASE_TIMEOUT_FLT_oEMB_CondFault_oCAN00_afa43dd5_Tx] */
  { /*    76 */             76u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_TOUCHPOINT_FAULT_oEMB_CondFault_oCAN00_ba2f6be9_Tx] */
  { /*    77 */             77u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_VALUE_INVALID_FLT_oEMB_CondFault_oCAN00_6fa1310a_Tx] */
  { /*    78 */             78u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_ZERO_SIGNAL_FAULT_oEMB_CondFault_oCAN00_ef056eb1_Tx] */
  { /*    79 */             79u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_BLDC_FAULT_oEMB_CondFault_oCAN00_01cdde7c_Tx] */
  { /*    80 */             80u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_GATEDRV_SEN_OC_FAULT_oEMB_CondFault_oCAN00_6fb78efe_Tx] */
  { /*    81 */             81u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_GATEDRV_SHT_BAT_FAULT_oEMB_CondFault_oCAN00_01a3ee23_Tx] */
  { /*    82 */             82u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_GATEDRV_SHT_GND_FAULT_oEMB_CondFault_oCAN00_3f479f8a_Tx] */
  { /*    83 */             83u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_GATEDRV_UV_FAULT_oEMB_CondFault_oCAN00_2d4e1554_Tx] */
  { /*    84 */             84u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_GATEDRV_VDS_FAULT_oEMB_CondFault_oCAN00_7524650d_Tx] */
  { /*    85 */             85u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_GATEDRV_VGS_FAULT_oEMB_CondFault_oCAN00_31854015_Tx] */
  { /*    86 */             86u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_MOTOR_OPEN_FAULT_oEMB_CondFault_oCAN00_cba213d1_Tx] */
  { /*    87 */             87u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_GateDrvReg_oEMB_CondFault_oCAN00_cdc4c059_Tx/EMB_TLE9180_DiagA_Reg_oEMB_CondFault_oCAN00_d746c40b_Tx] */
  { /*    88 */             88u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_GateDrvReg_oEMB_CondFault_oCAN00_cdc4c059_Tx/EMB_TLE9180_DiagB_Reg_oEMB_CondFault_oCAN00_64d2e9c8_Tx] */
  { /*    89 */             89u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_GateDrvReg_oEMB_CondFault_oCAN00_cdc4c059_Tx/EMB_TLE9180_Fault_Reg_oEMB_CondFault_oCAN00_c1788648_Tx] */
  { /*    90 */             90u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_ActualId_oEMB_CtrlFbk_oCAN00_edc500f3_Tx] */
  { /*    91 */             91u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_ActualIq_oEMB_CtrlFbk_oCAN00_2b02953a_Tx] */
  { /*    92 */             92u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_ActualPos_oEMB_CtrlFbk_oCAN00_54f7828a_Tx] */
  { /*    93 */             93u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_ActualSpeed_oEMB_CtrlFbk_oCAN00_7c6eaab4_Tx] */
  { /*    94 */             94u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_ElectricAngle_oEMB_CtrlFbk_oCAN00_5672b2e6_Tx] */
  { /*    95 */             95u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_Ud_oEMB_CtrlFbk_oCAN00_96a79e46_Tx] */
  { /*    96 */             96u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_Uq_oEMB_CtrlFbk_oCAN00_50600b8f_Tx] */
  { /*    97 */             97u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_Vbus_oEMB_CtrlFbk_oCAN00_742b9fdf_Tx] */
  { /*    98 */             98u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_PARK_FAULT_oEMB_CondFault_oCAN00_3164030d_Tx] */
  { /*    99 */             99u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_PARK_MOTOR_FAULT_oEMB_CondFault_oCAN00_cfe3840b_Tx] */
    /* Index    TxGrpSigInfoIdx        Referable Keys */
  { /*   100 */            100u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_PARK_MOTOR_OC_FAULT_oEMB_CondFault_oCAN00_d73ba768_Tx] */
  { /*   101 */            101u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_PARK_MOTOR_OPEN_FAULT_oEMB_CondFault_oCAN00_08791168_Tx] */
  { /*   102 */            102u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_PDB_SEQUENCE_FAULT_oEMB_CondFault_oCAN00_419f332c_Tx] */
  { /*   103 */            103u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_SCREW_STUCK_FAULT_oEMB_CondFault_oCAN00_1789b6ce_Tx] */
  { /*   104 */            104u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_STUCK_FAULT_oEMB_CondFault_oCAN00_824169c7_Tx] */
  { /*   105 */            105u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_UNPARK_FAULT_oEMB_CondFault_oCAN00_c53f6959_Tx] */
  { /*   106 */            106u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_PwrSup_oEMB_CondFault_oCAN00_abd306ca_Tx/EMB_KL15_Vol_oEMB_CondFault_oCAN00_226c1bb1_Tx] */
  { /*   107 */            107u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_PwrSup_oEMB_CondFault_oCAN00_abd306ca_Tx/EMB_KL30_Vol_oEMB_CondFault_oCAN00_2eca918f_Tx] */
  { /*   108 */            108u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_FAULT_oEMB_CondFault_oCAN00_d696b657_Tx] */
  { /*   109 */            109u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_MCU_OVTEMP_FAULT_oEMB_CondFault_oCAN00_f8c3f8e0_Tx] */
  { /*   110 */            110u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_MOS_OVTEMP_FAULT_oEMB_CondFault_oCAN00_83f6f4dd_Tx] */
  { /*   111 */            111u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_MOTOR_OVTEMP_FAULT_oEMB_CondFault_oCAN00_b39c2b5b_Tx] */
  { /*   112 */            112u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_OVTEMP_FAULT_oEMB_CondFault_oCAN00_d971ce92_Tx] */
  { /*   113 */            113u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_POWER_FAULT_oEMB_CondFault_oCAN00_319a80c1_Tx] */
  { /*   114 */            114u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_POWER_OV_FAULT_oEMB_CondFault_oCAN00_b4178e6c_Tx] */
  { /*   115 */            115u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_POWER_UV_FAULT_oEMB_CondFault_oCAN00_844c6a7f_Tx] */
  { /*   116 */            116u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_ActualForce_oEMB_CtrlFbk_oCAN00_7cd1e427_Tx] */
  { /*   117 */            117u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_BrakingState_oEMB_CtrlFbk_oCAN00_3bfa4297_Tx] */
  { /*   118 */            118u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_BrkVld_oEMB_CtrlFbk_oCAN00_6fa48735_Tx] */
  { /*   119 */            119u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_CRC_oEMB_CtrlFbk_oCAN00_960942e9_Tx] */
  { /*   120 */            120u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_FaultCode_oEMB_CtrlFbk_oCAN00_80877f01_Tx] */
  { /*   121 */            121u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_ForceValid_oEMB_CtrlFbk_oCAN00_d84f8d57_Tx] */
  { /*   122 */            122u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_ID_oEMB_CtrlFbk_oCAN00_4d7a44df_Tx] */
  { /*   123 */            123u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_ParkValid_oEMB_CtrlFbk_oCAN00_81682eaa_Tx] */
  { /*   124 */            124u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_ParkingState_oEMB_CtrlFbk_oCAN00_d77d8c12_Tx] */
  { /*   125 */            125u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_RC_oEMB_CtrlFbk_oCAN00_0d510386_Tx] */
  { /*   126 */            126u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_SelfLearnState_oEMB_CtrlFbk_oCAN00_676d463c_Tx] */
  { /*   127 */            127u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_WorkingState_oEMB_CtrlFbk_oCAN00_3e87aae9_Tx] */
  { /*   128 */            128u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_TempSns_oEMB_CondFault_oCAN00_770c82aa_Tx/EMB_MCUTemp_oEMB_CondFault_oCAN00_5d7d5e18_Tx] */
  { /*   129 */            129u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_TempSns_oEMB_CondFault_oCAN00_770c82aa_Tx/EMB_MosTemp_oEMB_CondFault_oCAN00_600aea49_Tx] */
  { /*   130 */            130u }   /* [/ActiveEcuC/Com/ComConfig/SG_G_TempSns_oEMB_CondFault_oCAN00_770c82aa_Tx/EMB_MotorTemp_oEMB_CondFault_oCAN00_9c53f5a0_Tx] */
};
#define COM_STOP_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_TxGrpSigInfo
**********************************************************************************************************************/
/** 
  \var    Com_TxGrpSigInfo
  \brief  Contains all relevant information for Tx group signals.
  \details
  Element                   Description
  BitPosition               Little endian bit position of the signal or group signal within the I-PDU.
  TxBufferEndIdx            the end index of the 0:n relation pointing to Com_TxBuffer
  TxBufferStartIdx          the start index of the 0:n relation pointing to Com_TxBuffer
  DynSignal                 TRUE if the Signal is a dynamic length signal (UINT8_DYN), FALSE otherwise.
  ApplType                  Application data type.
  BitLength                 Bit length of the signal or group signal.
  BusAcc                    BUS access algorithm for signal or group signal packing / un-packing.
  ByteLength                Byte length of the signal or group signal.
  StartByteInPduPosition    Start Byte position of the signal or group signal within the I-PDU.
  TxPduInfoIdx              the index of the 1:1 relation pointing to Com_TxPduInfo
  TxSigGrpInfoIdx           the index of the 1:1 relation pointing to Com_TxSigGrpInfo
*/ 
#define COM_START_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
CONST(Com_TxGrpSigInfoType, COM_CONST) Com_TxGrpSigInfo[131] = {  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
    /* Index    BitPosition  TxBufferEndIdx  TxBufferStartIdx  DynSignal  ApplType                           BitLength  BusAcc                          ByteLength  StartByteInPduPosition  TxPduInfoIdx  TxSigGrpInfoIdx        Referable Keys */
  { /*     0 */        120u,           108u,             107u,     FALSE,  COM_SINT8_APPLTYPEOFTXGRPSIGINFO,        8u,  COM_BYTE_BUSACCOFTXGRPSIGINFO,         1u,                    15u,           2u,              0u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx/EMB_Dbg_ActualId_oEMB_Dbg_oCAN00_e140b46e_Tx] */
  { /*     1 */        104u,           106u,             105u,     FALSE,  COM_SINT8_APPLTYPEOFTXGRPSIGINFO,        8u,  COM_BYTE_BUSACCOFTXGRPSIGINFO,         1u,                    13u,           2u,              0u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx/EMB_Dbg_ActualIq_oEMB_Dbg_oCAN00_02bfc19f_Tx] */
  { /*     2 */        112u,           107u,             106u,     FALSE,  COM_SINT8_APPLTYPEOFTXGRPSIGINFO,        8u,  COM_BYTE_BUSACCOFTXGRPSIGINFO,         1u,                    14u,           2u,              0u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx/EMB_Dbg_TargetId_oEMB_Dbg_oCAN00_12416705_Tx] */
  { /*     3 */         96u,           105u,             104u,     FALSE,  COM_SINT8_APPLTYPEOFTXGRPSIGINFO,        8u,  COM_BYTE_BUSACCOFTXGRPSIGINFO,         1u,                    12u,           2u,              0u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx/EMB_Dbg_TargetIq_oEMB_Dbg_oCAN00_f1be12f4_Tx] */
  { /*     4 */        136u,           110u,             109u,     FALSE,  COM_SINT8_APPLTYPEOFTXGRPSIGINFO,        8u,  COM_BYTE_BUSACCOFTXGRPSIGINFO,         1u,                    17u,           2u,              0u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx/EMB_Dbg_Ud_oEMB_Dbg_oCAN00_40cb90b0_Tx] */
  { /*     5 */        128u,           109u,             108u,     FALSE,  COM_SINT8_APPLTYPEOFTXGRPSIGINFO,        8u,  COM_BYTE_BUSACCOFTXGRPSIGINFO,         1u,                    16u,           2u,              0u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx/EMB_Dbg_Uq_oEMB_Dbg_oCAN00_a334e541_Tx] */
  { /*     6 */        347u,           119u,             118u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    43u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_BLDC_FAULT_oEMB_Dbg_oCAN00_04a79c56_Tx] */
  { /*     7 */        344u,           119u,             118u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    43u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FAULT_oEMB_Dbg_oCAN00_f6c47b25_Tx] */
  { /*     8 */        369u,           122u,             121u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    46u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_APPLY_TIMEOUT_FLT_oEMB_Dbg_oCAN00_e47ad1b8_Tx] */
  { /*     9 */        364u,           121u,             120u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    45u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_CALI_FAULT_oEMB_Dbg_oCAN00_51140b47_Tx] */
  { /*    10 */        366u,           121u,             120u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    45u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_CRC_FAULT_oEMB_Dbg_oCAN00_abe01dec_Tx] */
  { /*    11 */        348u,           119u,             118u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    43u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_FAULT_oEMB_Dbg_oCAN00_54dfa360_Tx] */
  { /*    12 */        370u,           122u,             121u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    46u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_RELEASE_TIMEOUT_FLT_oEMB_Dbg_oCAN00_67ec425b_Tx] */
  { /*    13 */        365u,           121u,             120u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    45u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_TOUCHPOINT_FAULT_oEMB_Dbg_oCAN00_e67d9cb4_Tx] */
  { /*    14 */        367u,           121u,             120u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    45u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_VALUE_INVALID_FLT_oEMB_Dbg_oCAN00_eaaaf689_Tx] */
  { /*    15 */        368u,           122u,             121u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    46u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_ZERO_SIGNAL_FAULT_oEMB_Dbg_oCAN00_f6e6e607_Tx] */
  { /*    16 */        363u,           121u,             120u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    45u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_GATEDRV_SEN_OC_FAULT_oEMB_Dbg_oCAN00_66bcf8f5_Tx] */
  { /*    17 */        359u,           120u,             119u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    44u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_GATEDRV_SHT_BAT_FAULT_oEMB_Dbg_oCAN00_c19cc42a_Tx] */
  { /*    18 */        360u,           121u,             120u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    45u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_GATEDRV_SHT_GND_FAULT_oEMB_Dbg_oCAN00_7dcd935a_Tx] */
  { /*    19 */        358u,           120u,             119u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    44u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_GATEDRV_UV_FAULT_oEMB_Dbg_oCAN00_06553397_Tx] */
  { /*    20 */        361u,           121u,             120u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    45u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_GATEDRV_VDS_FAULT_oEMB_Dbg_oCAN00_67619fcb_Tx] */
  { /*    21 */        362u,           121u,             120u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    45u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_GATEDRV_VGS_FAULT_oEMB_Dbg_oCAN00_3f7f36e3_Tx] */
  { /*    22 */        355u,           120u,             119u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    44u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_MCU_OVTEMP_FAULT_oEMB_Dbg_oCAN00_cd9cae0b_Tx] */
  { /*    23 */        354u,           120u,             119u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    44u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_MOS_OVTEMP_FAULT_oEMB_Dbg_oCAN00_087e01f7_Tx] */
  { /*    24 */        356u,           120u,             119u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    44u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_MOTOR_OVTEMP_FAULT_oEMB_Dbg_oCAN00_93121899_Tx] */
  { /*    25 */        346u,           119u,             118u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    43u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_OVTEMP_FAULT_oEMB_Dbg_oCAN00_d9dab07a_Tx] */
  { /*    26 */        371u,           122u,             121u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    46u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PARK_FAULT_oEMB_Dbg_oCAN00_066dab48_Tx] */
  { /*    27 */        349u,           119u,             118u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    43u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PARK_MOTOR_FAULT_oEMB_Dbg_oCAN00_3aeace0e_Tx] */
  { /*    28 */        376u,           123u,             122u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    47u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PARK_MOTOR_OC_FAULT_oEMB_Dbg_oCAN00_730ece1b_Tx] */
  { /*    29 */        373u,           122u,             121u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    46u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PARK_MOTOR_OPEN_FAULT_oEMB_Dbg_oCAN00_c03441d2_Tx] */
  { /*    30 */        374u,           122u,             121u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    46u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PARK_MOTOR_SHORT_BAT_FLT_oEMB_Dbg_oCAN00_f0a3a202_Tx] */
  { /*    31 */        375u,           122u,             121u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    46u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PARK_MOTOR_SHORT_GND_FLT_oEMB_Dbg_oCAN00_fcf2e3e9_Tx] */
  { /*    32 */        357u,           120u,             119u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    44u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PDB_SEQUENCE_FAULT_oEMB_Dbg_oCAN00_acb12793_Tx] */
  { /*    33 */        345u,           119u,             118u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    43u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_POWER_FAULT_oEMB_Dbg_oCAN00_2f32c3b5_Tx] */
  { /*    34 */        352u,           120u,             119u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    44u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_POWER_OV_FAULT_oEMB_Dbg_oCAN00_1dfe365f_Tx] */
  { /*    35 */        353u,           120u,             119u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    44u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_POWER_UV_FAULT_oEMB_Dbg_oCAN00_69a3b9d3_Tx] */
  { /*    36 */        377u,           123u,             122u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    47u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_SCREW_STUCK_FAULT_oEMB_Dbg_oCAN00_ff7553a0_Tx] */
  { /*    37 */        350u,           119u,             118u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    43u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_STUCK_FAULT_oEMB_Dbg_oCAN00_2b692ef9_Tx] */
  { /*    38 */        372u,           122u,             121u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    46u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_UNPARK_FAULT_oEMB_Dbg_oCAN00_6ace5a21_Tx] */
  { /*    39 */        281u,           111u,             110u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    35u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_parkMotor_OpenFault_oEMB_Dbg_oCAN00_fd396cb4_Tx] */
  { /*    40 */        282u,           111u,             110u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    35u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_parkMotor_ShortBatFault_oEMB_Dbg_oCAN00_8ed87bdc_Tx] */
  { /*    41 */        283u,           111u,             110u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    35u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_parkMotor_ShortGNDFault_oEMB_Dbg_oCAN00_33768f36_Tx] */
  { /*    42 */        284u,           111u,             110u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    35u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_parkMotor_VDSFault_oEMB_Dbg_oCAN00_8229a3a6_Tx] */
  { /*    43 */        280u,           111u,             110u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    35u,           2u,              1u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_parkMotor_WorkOpenFault_oEMB_Dbg_oCAN00_c103329a_Tx] */
  { /*    44 */         48u,           127u,             125u,     FALSE, COM_UINT16_APPLTYPEOFTXGRPSIGINFO,       16u, COM_NBYTE_BUSACCOFTXGRPSIGINFO,         2u,                     6u,           2u,              2u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx/EMB_Dbg_ActualForce_oEMB_Dbg_oCAN00_fc6d5d3e_Tx] */
  { /*    45 */        184u,           144u,             142u,     FALSE, COM_SINT16_APPLTYPEOFTXGRPSIGINFO,       16u, COM_NBYTE_BUSACCOFTXGRPSIGINFO,         2u,                    23u,           2u,              2u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx/EMB_Dbg_ForceSensorAlive_Cnt_oEMB_Dbg_oCAN00_55b6c059_Tx] */
  { /*    46 */        200u,           146u,             144u,     FALSE, COM_UINT16_APPLTYPEOFTXGRPSIGINFO,       16u, COM_NBYTE_BUSACCOFTXGRPSIGINFO,         2u,                    25u,           2u,              2u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx/EMB_Dbg_ForceSensorCRC_Cnt_oEMB_Dbg_oCAN00_a413e4b4_Tx] */
  { /*    47 */         32u,           125u,             123u,     FALSE, COM_UINT16_APPLTYPEOFTXGRPSIGINFO,       16u, COM_NBYTE_BUSACCOFTXGRPSIGINFO,         2u,                     4u,           2u,              2u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx/EMB_Dbg_Target_Force_oEMB_Dbg_oCAN00_394ec5fd_Tx] */
  { /*    48 */        432u,           150u,             148u,     FALSE, COM_UINT16_APPLTYPEOFTXGRPSIGINFO,       16u, COM_NBYTE_BUSACCOFTXGRPSIGINFO,         2u,                    54u,           2u,              3u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgGap_oEMB_Dbg_oCAN00_f9f1a3db_Tx/EMB_Dbg_TargetPosCal_oEMB_Dbg_oCAN00_7d82c65b_Tx] */
  { /*    49 */        416u,           148u,             146u,     FALSE, COM_SINT16_APPLTYPEOFTXGRPSIGINFO,       16u, COM_NBYTE_BUSACCOFTXGRPSIGINFO,         2u,                    52u,           2u,              3u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgGap_oEMB_Dbg_oCAN00_f9f1a3db_Tx/EMB_Dbg_Target_Gap_oEMB_Dbg_oCAN00_831cdd01_Tx] */
    /* Index    BitPosition  TxBufferEndIdx  TxBufferStartIdx  DynSignal  ApplType                           BitLength  BusAcc                          ByteLength  StartByteInPduPosition  TxPduInfoIdx  TxSigGrpInfoIdx        Referable Keys */
  { /*    50 */        216u,           151u,             150u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        8u,  COM_BYTE_BUSACCOFTXGRPSIGINFO,         1u,                    27u,           2u,              4u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_Tx/EMB_Dbg_TLE9180_DiagA_Reg_oEMB_Dbg_oCAN00_acee238e_Tx] */
  { /*    51 */        224u,           152u,             151u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        8u,  COM_BYTE_BUSACCOFTXGRPSIGINFO,         1u,                    28u,           2u,              4u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_Tx/EMB_Dbg_TLE9180_DiagB_Reg_oEMB_Dbg_oCAN00_d7f0a16d_Tx] */
  { /*    52 */        232u,           153u,             152u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        8u,  COM_BYTE_BUSACCOFTXGRPSIGINFO,         1u,                    29u,           2u,              4u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_Tx/EMB_Dbg_TLE9180_DiagC_Reg_oEMB_Dbg_oCAN00_482a22f3_Tx] */
  { /*    53 */        240u,           154u,             153u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        8u,  COM_BYTE_BUSACCOFTXGRPSIGINFO,         1u,                    30u,           2u,              4u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_Tx/EMB_Dbg_TLE9180_Fault_Reg_oEMB_Dbg_oCAN00_3e9f25e3_Tx] */
  { /*    54 */        160u,           168u,             166u,     FALSE, COM_SINT16_APPLTYPEOFTXGRPSIGINFO,       16u, COM_NBYTE_BUSACCOFTXGRPSIGINFO,         2u,                    20u,           2u,              5u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_ActualPos_oEMB_Dbg_oCAN00_3afb264e_Tx] */
  { /*    55 */         80u,           158u,             156u,     FALSE, COM_SINT16_APPLTYPEOFTXGRPSIGINFO,       16u, COM_NBYTE_BUSACCOFTXGRPSIGINFO,         2u,                    10u,           2u,              5u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_ActualSpeed_oEMB_Dbg_oCAN00_7655d474_Tx] */
  { /*    56 */        144u,           166u,             164u,     FALSE, COM_SINT16_APPLTYPEOFTXGRPSIGINFO,       16u, COM_NBYTE_BUSACCOFTXGRPSIGINFO,         2u,                    18u,           2u,              5u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_TargetPos_oEMB_Dbg_oCAN00_e0689f4d_Tx] */
  { /*    57 */         64u,           156u,             154u,     FALSE, COM_SINT16_APPLTYPEOFTXGRPSIGINFO,       16u, COM_NBYTE_BUSACCOFTXGRPSIGINFO,         2u,                     8u,           2u,              5u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_TargetSpeed_oEMB_Dbg_oCAN00_efc5560c_Tx] */
  { /*    58 */        312u,           189u,             185u,     FALSE, COM_SINT32_APPLTYPEOFTXGRPSIGINFO,       32u, COM_NBYTE_BUSACCOFTXGRPSIGINFO,         4u,                    39u,           2u,              5u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_WheelSpeed_Rpm_oEMB_Dbg_oCAN00_d00b6548_Tx] */
  { /*    59 */        296u,           185u,             183u,     FALSE, COM_SINT16_APPLTYPEOFTXGRPSIGINFO,       16u, COM_NBYTE_BUSACCOFTXGRPSIGINFO,         2u,                    37u,           2u,              5u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_WheelSpeed_oEMB_Dbg_oCAN00_50c870d8_Tx] */
  { /*    60 */        176u,           212u,             211u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        8u,  COM_BYTE_BUSACCOFTXGRPSIGINFO,         1u,                    22u,           2u,              6u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx/EMB_Dbg_FaultCode_oEMB_Dbg_oCAN00_2a30c794_Tx] */
  { /*    61 */          0u,           190u,             189u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        4u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                     0u,           2u,              6u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx/EMB_Dbg_ID_oEMB_Dbg_oCAN00_5c328758_Tx] */
  { /*    62 */        248u,           221u,             220u,     FALSE,  COM_SINT8_APPLTYPEOFTXGRPSIGINFO,        8u,  COM_BYTE_BUSACCOFTXGRPSIGINFO,         1u,                    31u,           2u,              6u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx/EMB_Dbg_en_pmsm_st_oEMB_Dbg_oCAN00_b222c33f_Tx] */
  { /*    63 */        256u,           222u,             221u,     FALSE,  COM_SINT8_APPLTYPEOFTXGRPSIGINFO,        8u,  COM_BYTE_BUSACCOFTXGRPSIGINFO,         1u,                    32u,           2u,              6u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx/EMB_Dbg_en_working_mode_oEMB_Dbg_oCAN00_753da6f0_Tx] */
  { /*    64 */        272u,           224u,             223u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        8u,  COM_BYTE_BUSACCOFTXGRPSIGINFO,         1u,                    34u,           2u,              6u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx/EMB_Dbg_park_mode_oEMB_Dbg_oCAN00_7092d14f_Tx] */
  { /*    65 */        264u,           223u,             222u,     FALSE,  COM_SINT8_APPLTYPEOFTXGRPSIGINFO,        8u,  COM_BYTE_BUSACCOFTXGRPSIGINFO,         1u,                    33u,           2u,              6u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx/EMB_Dbg_run_ctrl_oEMB_Dbg_oCAN00_044e68fe_Tx] */
  { /*    66 */        384u,           226u,             224u,     FALSE, COM_UINT16_APPLTYPEOFTXGRPSIGINFO,       16u, COM_NBYTE_BUSACCOFTXGRPSIGINFO,         2u,                    48u,           2u,              7u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgSupply_oEMB_Dbg_oCAN00_54b3eea4_Tx/EMB_Dbg_KL15_Vol_oEMB_Dbg_oCAN00_f58ea731_Tx] */
  { /*    67 */        400u,           228u,             226u,     FALSE, COM_UINT16_APPLTYPEOFTXGRPSIGINFO,       16u, COM_NBYTE_BUSACCOFTXGRPSIGINFO,         2u,                    50u,           2u,              7u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgSupply_oEMB_Dbg_oCAN00_54b3eea4_Tx/EMB_Dbg_KL30_Vol_oEMB_Dbg_oCAN00_56fde994_Tx] */
  { /*    68 */         16u,           230u,             229u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        8u,  COM_BYTE_BUSACCOFTXGRPSIGINFO,         1u,                     2u,           2u,              8u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgTemp_oEMB_Dbg_oCAN00_99ab2699_Tx/EMB_Dbg_MCUTemp_oEMB_Dbg_oCAN00_3862fd64_Tx] */
  { /*    69 */          8u,           229u,             228u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        8u,  COM_BYTE_BUSACCOFTXGRPSIGINFO,         1u,                     1u,           2u,              8u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgTemp_oEMB_Dbg_oCAN00_99ab2699_Tx/EMB_Dbg_MosTemp_oEMB_Dbg_oCAN00_34eafab9_Tx] */
  { /*    70 */         24u,           231u,             230u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        8u,  COM_BYTE_BUSACCOFTXGRPSIGINFO,         1u,                     3u,           2u,              8u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgTemp_oEMB_Dbg_oCAN00_99ab2699_Tx/EMB_Dbg_MotorTemp_oEMB_Dbg_oCAN00_62bbb512_Tx] */
  { /*    71 */         83u,           232u,             231u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    10u,           0u,              9u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_APPLY_TIMEOUT_FLT_oEMB_CondFault_oCAN00_ffac8285_Tx] */
  { /*    72 */         81u,           232u,             231u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    10u,           0u,              9u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_CALI_FAULT_oEMB_CondFault_oCAN00_e47afd51_Tx] */
  { /*    73 */         87u,           232u,             231u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    10u,           0u,              9u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_CRC_FAULT_oEMB_CondFault_oCAN00_6eb0d248_Tx] */
  { /*    74 */         80u,           232u,             231u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    10u,           0u,              9u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_FAULT_oEMB_CondFault_oCAN00_96ea6444_Tx] */
  { /*    75 */         84u,           232u,             231u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    10u,           0u,              9u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_RELEASE_TIMEOUT_FLT_oEMB_CondFault_oCAN00_afa43dd5_Tx] */
  { /*    76 */         82u,           232u,             231u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    10u,           0u,              9u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_TOUCHPOINT_FAULT_oEMB_CondFault_oCAN00_ba2f6be9_Tx] */
  { /*    77 */         86u,           232u,             231u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    10u,           0u,              9u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_VALUE_INVALID_FLT_oEMB_CondFault_oCAN00_6fa1310a_Tx] */
  { /*    78 */         85u,           232u,             231u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    10u,           0u,              9u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_ZERO_SIGNAL_FAULT_oEMB_CondFault_oCAN00_ef056eb1_Tx] */
  { /*    79 */         72u,           233u,             232u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                     9u,           0u,             10u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_BLDC_FAULT_oEMB_CondFault_oCAN00_01cdde7c_Tx] */
  { /*    80 */         78u,           233u,             232u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                     9u,           0u,             10u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_GATEDRV_SEN_OC_FAULT_oEMB_CondFault_oCAN00_6fb78efe_Tx] */
  { /*    81 */         76u,           233u,             232u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                     9u,           0u,             10u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_GATEDRV_SHT_BAT_FAULT_oEMB_CondFault_oCAN00_01a3ee23_Tx] */
  { /*    82 */         77u,           233u,             232u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                     9u,           0u,             10u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_GATEDRV_SHT_GND_FAULT_oEMB_CondFault_oCAN00_3f479f8a_Tx] */
  { /*    83 */         73u,           233u,             232u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                     9u,           0u,             10u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_GATEDRV_UV_FAULT_oEMB_CondFault_oCAN00_2d4e1554_Tx] */
  { /*    84 */         74u,           233u,             232u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                     9u,           0u,             10u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_GATEDRV_VDS_FAULT_oEMB_CondFault_oCAN00_7524650d_Tx] */
  { /*    85 */         75u,           233u,             232u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                     9u,           0u,             10u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_GATEDRV_VGS_FAULT_oEMB_CondFault_oCAN00_31854015_Tx] */
  { /*    86 */         79u,           233u,             232u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                     9u,           0u,             10u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_MOTOR_OPEN_FAULT_oEMB_CondFault_oCAN00_cba213d1_Tx] */
  { /*    87 */         96u,           234u,             233u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        8u,  COM_BYTE_BUSACCOFTXGRPSIGINFO,         1u,                    12u,           0u,             11u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_GateDrvReg_oEMB_CondFault_oCAN00_cdc4c059_Tx/EMB_TLE9180_DiagA_Reg_oEMB_CondFault_oCAN00_d746c40b_Tx] */
  { /*    88 */        104u,           235u,             234u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        8u,  COM_BYTE_BUSACCOFTXGRPSIGINFO,         1u,                    13u,           0u,             11u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_GateDrvReg_oEMB_CondFault_oCAN00_cdc4c059_Tx/EMB_TLE9180_DiagB_Reg_oEMB_CondFault_oCAN00_64d2e9c8_Tx] */
  { /*    89 */        112u,           236u,             235u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        8u,  COM_BYTE_BUSACCOFTXGRPSIGINFO,         1u,                    14u,           0u,             11u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_GateDrvReg_oEMB_CondFault_oCAN00_cdc4c059_Tx/EMB_TLE9180_Fault_Reg_oEMB_CondFault_oCAN00_c1788648_Tx] */
  { /*    90 */        112u,           244u,             242u,     FALSE, COM_SINT16_APPLTYPEOFTXGRPSIGINFO,       16u, COM_NBYTE_BUSACCOFTXGRPSIGINFO,         2u,                    14u,           1u,             12u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_ActualId_oEMB_CtrlFbk_oCAN00_edc500f3_Tx] */
  { /*    91 */         96u,           242u,             240u,     FALSE, COM_SINT16_APPLTYPEOFTXGRPSIGINFO,       16u, COM_NBYTE_BUSACCOFTXGRPSIGINFO,         2u,                    12u,           1u,             12u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_ActualIq_oEMB_CtrlFbk_oCAN00_2b02953a_Tx] */
  { /*    92 */         80u,           240u,             238u,     FALSE, COM_SINT16_APPLTYPEOFTXGRPSIGINFO,       16u, COM_NBYTE_BUSACCOFTXGRPSIGINFO,         2u,                    10u,           1u,             12u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_ActualPos_oEMB_CtrlFbk_oCAN00_54f7828a_Tx] */
  { /*    93 */         64u,           238u,             236u,     FALSE, COM_SINT16_APPLTYPEOFTXGRPSIGINFO,       16u, COM_NBYTE_BUSACCOFTXGRPSIGINFO,         2u,                     8u,           1u,             12u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_ActualSpeed_oEMB_CtrlFbk_oCAN00_7c6eaab4_Tx] */
  { /*    94 */        176u,           252u,             250u,     FALSE, COM_SINT16_APPLTYPEOFTXGRPSIGINFO,       16u, COM_NBYTE_BUSACCOFTXGRPSIGINFO,         2u,                    22u,           1u,             12u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_ElectricAngle_oEMB_CtrlFbk_oCAN00_5672b2e6_Tx] */
  { /*    95 */        144u,           248u,             246u,     FALSE, COM_SINT16_APPLTYPEOFTXGRPSIGINFO,       16u, COM_NBYTE_BUSACCOFTXGRPSIGINFO,         2u,                    18u,           1u,             12u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_Ud_oEMB_CtrlFbk_oCAN00_96a79e46_Tx] */
  { /*    96 */        128u,           246u,             244u,     FALSE, COM_SINT16_APPLTYPEOFTXGRPSIGINFO,       16u, COM_NBYTE_BUSACCOFTXGRPSIGINFO,         2u,                    16u,           1u,             12u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_Uq_oEMB_CtrlFbk_oCAN00_50600b8f_Tx] */
  { /*    97 */        160u,           250u,             248u,     FALSE, COM_UINT16_APPLTYPEOFTXGRPSIGINFO,       16u, COM_NBYTE_BUSACCOFTXGRPSIGINFO,         2u,                    20u,           1u,             12u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_Vbus_oEMB_CtrlFbk_oCAN00_742b9fdf_Tx] */
  { /*    98 */         88u,           253u,             252u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    11u,           0u,             13u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_PARK_FAULT_oEMB_CondFault_oCAN00_3164030d_Tx] */
  { /*    99 */         90u,           253u,             252u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    11u,           0u,             13u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_PARK_MOTOR_FAULT_oEMB_CondFault_oCAN00_cfe3840b_Tx] */
    /* Index    BitPosition  TxBufferEndIdx  TxBufferStartIdx  DynSignal  ApplType                           BitLength  BusAcc                          ByteLength  StartByteInPduPosition  TxPduInfoIdx  TxSigGrpInfoIdx        Referable Keys */
  { /*   100 */         92u,           253u,             252u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    11u,           0u,             13u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_PARK_MOTOR_OC_FAULT_oEMB_CondFault_oCAN00_d73ba768_Tx] */
  { /*   101 */         91u,           253u,             252u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    11u,           0u,             13u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_PARK_MOTOR_OPEN_FAULT_oEMB_CondFault_oCAN00_08791168_Tx] */
  { /*   102 */         95u,           253u,             252u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    11u,           0u,             13u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_PDB_SEQUENCE_FAULT_oEMB_CondFault_oCAN00_419f332c_Tx] */
  { /*   103 */         94u,           253u,             252u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    11u,           0u,             13u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_SCREW_STUCK_FAULT_oEMB_CondFault_oCAN00_1789b6ce_Tx] */
  { /*   104 */         93u,           253u,             252u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    11u,           0u,             13u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_STUCK_FAULT_oEMB_CondFault_oCAN00_824169c7_Tx] */
  { /*   105 */         89u,           253u,             252u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                    11u,           0u,             13u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_UNPARK_FAULT_oEMB_CondFault_oCAN00_c53f6959_Tx] */
  { /*   106 */         32u,           255u,             253u,     FALSE, COM_UINT16_APPLTYPEOFTXGRPSIGINFO,       16u, COM_NBYTE_BUSACCOFTXGRPSIGINFO,         2u,                     4u,           0u,             14u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_PwrSup_oEMB_CondFault_oCAN00_abd306ca_Tx/EMB_KL15_Vol_oEMB_CondFault_oCAN00_226c1bb1_Tx] */
  { /*   107 */         48u,           257u,             255u,     FALSE, COM_UINT16_APPLTYPEOFTXGRPSIGINFO,       16u, COM_NBYTE_BUSACCOFTXGRPSIGINFO,         2u,                     6u,           0u,             14u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_PwrSup_oEMB_CondFault_oCAN00_abd306ca_Tx/EMB_KL30_Vol_oEMB_CondFault_oCAN00_2eca918f_Tx] */
  { /*   108 */         64u,           258u,             257u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                     8u,           0u,             15u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_FAULT_oEMB_CondFault_oCAN00_d696b657_Tx] */
  { /*   109 */         69u,           258u,             257u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                     8u,           0u,             15u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_MCU_OVTEMP_FAULT_oEMB_CondFault_oCAN00_f8c3f8e0_Tx] */
  { /*   110 */         68u,           258u,             257u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                     8u,           0u,             15u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_MOS_OVTEMP_FAULT_oEMB_CondFault_oCAN00_83f6f4dd_Tx] */
  { /*   111 */         70u,           258u,             257u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                     8u,           0u,             15u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_MOTOR_OVTEMP_FAULT_oEMB_CondFault_oCAN00_b39c2b5b_Tx] */
  { /*   112 */         71u,           258u,             257u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                     8u,           0u,             15u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_OVTEMP_FAULT_oEMB_CondFault_oCAN00_d971ce92_Tx] */
  { /*   113 */         65u,           258u,             257u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                     8u,           0u,             15u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_POWER_FAULT_oEMB_CondFault_oCAN00_319a80c1_Tx] */
  { /*   114 */         67u,           258u,             257u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                     8u,           0u,             15u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_POWER_OV_FAULT_oEMB_CondFault_oCAN00_b4178e6c_Tx] */
  { /*   115 */         66u,           258u,             257u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                     8u,           0u,             15u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_POWER_UV_FAULT_oEMB_CondFault_oCAN00_844c6a7f_Tx] */
  { /*   116 */         24u,           263u,             261u,     FALSE, COM_UINT16_APPLTYPEOFTXGRPSIGINFO,       16u, COM_NBYTE_BUSACCOFTXGRPSIGINFO,         2u,                     3u,           1u,             16u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_ActualForce_oEMB_CtrlFbk_oCAN00_7cd1e427_Tx] */
  { /*   117 */          8u,           260u,             259u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        3u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                     1u,           1u,             16u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_BrakingState_oEMB_CtrlFbk_oCAN00_3bfa4297_Tx] */
  { /*   118 */          7u,           259u,             258u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                     0u,           1u,             16u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_BrkVld_oEMB_CtrlFbk_oCAN00_6fa48735_Tx] */
  { /*   119 */         48u,           265u,             264u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        8u,  COM_BYTE_BUSACCOFTXGRPSIGINFO,         1u,                     6u,           1u,             16u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_CRC_oEMB_CtrlFbk_oCAN00_960942e9_Tx] */
  { /*   120 */         16u,           261u,             260u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        8u,  COM_BYTE_BUSACCOFTXGRPSIGINFO,         1u,                     2u,           1u,             16u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_FaultCode_oEMB_CtrlFbk_oCAN00_80877f01_Tx] */
  { /*   121 */         15u,           260u,             259u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                     1u,           1u,             16u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_ForceValid_oEMB_CtrlFbk_oCAN00_d84f8d57_Tx] */
  { /*   122 */          0u,           259u,             258u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        4u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                     0u,           1u,             16u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_ID_oEMB_CtrlFbk_oCAN00_4d7a44df_Tx] */
  { /*   123 */         14u,           260u,             259u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                     1u,           1u,             16u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_ParkValid_oEMB_CtrlFbk_oCAN00_81682eaa_Tx] */
  { /*   124 */         11u,           260u,             259u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        3u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                     1u,           1u,             16u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_ParkingState_oEMB_CtrlFbk_oCAN00_d77d8c12_Tx] */
  { /*   125 */         44u,           264u,             263u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        4u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                     5u,           1u,             16u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_RC_oEMB_CtrlFbk_oCAN00_0d510386_Tx] */
  { /*   126 */         40u,           264u,             263u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        1u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                     5u,           1u,             16u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_SelfLearnState_oEMB_CtrlFbk_oCAN00_676d463c_Tx] */
  { /*   127 */          4u,           259u,             258u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        3u,  COM_NBIT_BUSACCOFTXGRPSIGINFO,         0u,                     0u,           1u,             16u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_WorkingState_oEMB_CtrlFbk_oCAN00_3e87aae9_Tx] */
  { /*   128 */          8u,           267u,             266u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        8u,  COM_BYTE_BUSACCOFTXGRPSIGINFO,         1u,                     1u,           0u,             17u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_TempSns_oEMB_CondFault_oCAN00_770c82aa_Tx/EMB_MCUTemp_oEMB_CondFault_oCAN00_5d7d5e18_Tx] */
  { /*   129 */          0u,           266u,             265u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        8u,  COM_BYTE_BUSACCOFTXGRPSIGINFO,         1u,                     0u,           0u,             17u },  /* [/ActiveEcuC/Com/ComConfig/SG_G_TempSns_oEMB_CondFault_oCAN00_770c82aa_Tx/EMB_MosTemp_oEMB_CondFault_oCAN00_600aea49_Tx] */
  { /*   130 */         16u,           268u,             267u,     FALSE,  COM_UINT8_APPLTYPEOFTXGRPSIGINFO,        8u,  COM_BYTE_BUSACCOFTXGRPSIGINFO,         1u,                     2u,           0u,             17u }   /* [/ActiveEcuC/Com/ComConfig/SG_G_TempSns_oEMB_CondFault_oCAN00_770c82aa_Tx/EMB_MotorTemp_oEMB_CondFault_oCAN00_9c53f5a0_Tx] */
};
#define COM_STOP_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_TxModeFalse
**********************************************************************************************************************/
/** 
  \var    Com_TxModeFalse
  \brief  Contains all relevant information for transmission mode false.
  \details
  Element       Description
  Periodic      TRUE if transmission mode contains a cyclic part.
  TimePeriod    Cycle time factor.
*/ 
#define COM_START_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
CONST(Com_TxModeFalseType, COM_CONST) Com_TxModeFalse[3] = {  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
    /* Index    Periodic  TimePeriod        Referable Keys */
  { /*     0 */     TRUE,        20u },  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  { /*     1 */     TRUE,         1u },  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  { /*     2 */     TRUE,         4u }   /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
};
#define COM_STOP_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_TxModeInfo
**********************************************************************************************************************/
/** 
  \var    Com_TxModeInfo
  \brief  Contains all relevant information for transmission mode handling.
  \details
  Element     Description
  InitMode    Initial transmission mode selector of the Tx I-PDU.
*/ 
#define COM_START_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
CONST(Com_TxModeInfoType, COM_CONST) Com_TxModeInfo[3] = {  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
    /* Index    InitMode        Referable Keys */
  { /*     0 */     TRUE },  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  { /*     1 */     TRUE },  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  { /*     2 */     TRUE }   /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
};
#define COM_STOP_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_TxModeTrue
**********************************************************************************************************************/
/** 
  \var    Com_TxModeTrue
  \brief  Contains all relevant information for transmission mode true.
  \details
  Element       Description
  Periodic      TRUE if transmission mode contains a cyclic part.
  TimePeriod    Cycle time factor.
*/ 
#define COM_START_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
CONST(Com_TxModeTrueType, COM_CONST) Com_TxModeTrue[3] = {  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
    /* Index    Periodic  TimePeriod        Referable Keys */
  { /*     0 */     TRUE,        20u },  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  { /*     1 */     TRUE,         1u },  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  { /*     2 */     TRUE,         4u }   /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
};
#define COM_STOP_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_TxPduInfo
**********************************************************************************************************************/
/** 
  \var    Com_TxPduInfo
  \brief  Contains all relevant information for Tx I-PDUs.
  \details
  Element                                Description
  IPduGroupInfoOfTxPduInfoIndStartIdx    the start index of the 0:n relation pointing to Com_IPduGroupInfoOfTxPduInfoInd
  PartitionsTxStructIdx                  the index of the 1:1 relation pointing to Com_PartitionsTxStruct
  TxBufferLength                         the number of relations pointing to Com_TxBuffer
  TxPduInitValueEndIdx                   the end index of the 0:n relation pointing to Com_TxPduInitValue
  TxPduInitValueStartIdx                 the start index of the 0:n relation pointing to Com_TxPduInitValue
  TxSigGrpInfoIndEndIdx                  the end index of the 0:n relation pointing to Com_TxSigGrpInfoInd
  TxSigGrpInfoIndStartIdx                the start index of the 0:n relation pointing to Com_TxSigGrpInfoInd
*/ 
#define COM_START_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
CONST(Com_TxPduInfoType, COM_CONST) Com_TxPduInfo[3] = {  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
    /* Index    IPduGroupInfoOfTxPduInfoIndStartIdx  PartitionsTxStructIdx  TxBufferLength  TxPduInitValueEndIdx  TxPduInitValueStartIdx  TxSigGrpInfoIndEndIdx  TxSigGrpInfoIndStartIdx        Referable Keys */
  { /*     0 */                                  0u,                    0u,            16u,                  16u,                     0u,                    7u,                      0u },  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx, /ActiveEcuC/Com/ComConfig/MyECU_oCAN00_Tx_1ae5d671, ComMainFunctionTx] */
  { /*     1 */                                  1u,                    0u,            24u,                  40u,                    16u,                    9u,                      7u },  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx, /ActiveEcuC/Com/ComConfig/MyECU_oCAN00_Tx_1ae5d671, ComMainFunctionTx] */
  { /*     2 */                                  2u,                    0u,            64u,                 104u,                    40u,                   18u,                      9u }   /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/MyECU_oCAN00_Tx_1ae5d671, ComMainFunctionTx] */
};
#define COM_STOP_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_TxPduInitValue
**********************************************************************************************************************/
/** 
  \var    Com_TxPduInitValue
  \brief  Initial values used for Tx I-PDU buffer initialization.
*/ 
#define COM_START_SEC_CONST_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
CONST(Com_TxPduInitValueType, COM_CONST) Com_TxPduInitValue[104] = {  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
  /* Index     TxPduInitValue      Referable Keys */
  /*     0 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*     1 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*     2 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*     3 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*     4 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*     5 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*     6 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*     7 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*     8 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*     9 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*    10 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*    11 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*    12 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*    13 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*    14 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*    15 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*    16 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*    17 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*    18 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*    19 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*    20 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*    21 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*    22 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*    23 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*    24 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*    25 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*    26 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*    27 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*    28 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*    29 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*    30 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*    31 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*    32 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*    33 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*    34 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*    35 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*    36 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*    37 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*    38 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*    39 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*    40 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    41 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    42 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    43 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    44 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    45 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    46 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    47 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    48 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    49 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /* Index     TxPduInitValue      Referable Keys */
  /*    50 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    51 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    52 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    53 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    54 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    55 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    56 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    57 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    58 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    59 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    60 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    61 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    62 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    63 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    64 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    65 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    66 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    67 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    68 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    69 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    70 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    71 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    72 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    73 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    74 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    75 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    76 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    77 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    78 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    79 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    80 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    81 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    82 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    83 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    84 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    85 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    86 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    87 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    88 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    89 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    90 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    91 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    92 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    93 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    94 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    95 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    96 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    97 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    98 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    99 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /* Index     TxPduInitValue      Referable Keys */
  /*   100 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*   101 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*   102 */           0x00u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*   103 */           0x00u   /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
};
#define COM_STOP_SEC_CONST_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_TxSigGrpInfo
**********************************************************************************************************************/
/** 
  \var    Com_TxSigGrpInfo
  \brief  Contains all relevant information for Tx Signal Groups.
  \details
  Element                           Description
  TxBufferEndIdx                    the end index of the 0:n relation pointing to Com_TxBuffer
  TxBufferStartIdx                  the start index of the 0:n relation pointing to Com_TxBuffer
  PduOffset                         Byte offset relative to the PDU the signal group is starting.
  TransferProperty              
  TxBufferSigGrpInTxIPDUEndIdx      the end index of the 0:n relation pointing to Com_TxBuffer
  TxBufferSigGrpInTxIPDUStartIdx    the start index of the 0:n relation pointing to Com_TxBuffer
  TxPduInfoIdx                      the index of the 1:1 relation pointing to Com_TxPduInfo
  TxSigGrpMaskEndIdx                the end index of the 0:n relation pointing to Com_TxSigGrpMask
  TxSigGrpMaskStartIdx              the start index of the 0:n relation pointing to Com_TxSigGrpMask
*/ 
#define COM_START_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
CONST(Com_TxSigGrpInfoType, COM_CONST) Com_TxSigGrpInfo[18] = {  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
    /* Index    TxBufferEndIdx  TxBufferStartIdx  PduOffset  TransferProperty                            TxBufferSigGrpInTxIPDUEndIdx  TxBufferSigGrpInTxIPDUStartIdx  TxPduInfoIdx  TxSigGrpMaskEndIdx  TxSigGrpMaskStartIdx        Referable Keys */
  { /*     0 */           110u,             104u,       12u, COM_PENDING_TRANSFERPROPERTYOFTXSIGGRPINFO,                          58u,                            52u,           2u,                50u,                  44u },  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx/EMB_Dbg_Uq_oEMB_Dbg_oCAN00_a334e541_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx/EMB_Dbg_TargetIq_oEMB_Dbg_oCAN00_f1be12f4_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx/EMB_Dbg_TargetId_oEMB_Dbg_oCAN00_12416705_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx/EMB_Dbg_Ud_oEMB_Dbg_oCAN00_40cb90b0_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx/EMB_Dbg_ActualId_oEMB_Dbg_oCAN00_e140b46e_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx/EMB_Dbg_ActualIq_oEMB_Dbg_oCAN00_02bfc19f_Tx] */
  { /*     1 */           123u,             110u,       35u, COM_PENDING_TRANSFERPROPERTYOFTXSIGGRPINFO,                          88u,                            75u,           2u,                13u,                   0u },  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_GATEDRV_SHT_GND_FAULT_oEMB_Dbg_oCAN00_7dcd935a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_CRC_FAULT_oEMB_Dbg_oCAN00_abe01dec_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_parkMotor_OpenFault_oEMB_Dbg_oCAN00_fd396cb4_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_GATEDRV_SHT_BAT_FAULT_oEMB_Dbg_oCAN00_c19cc42a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PARK_MOTOR_SHORT_BAT_FLT_oEMB_Dbg_oCAN00_f0a3a202_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_parkMotor_ShortBatFault_oEMB_Dbg_oCAN00_8ed87bdc_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_MOTOR_OVTEMP_FAULT_oEMB_Dbg_oCAN00_93121899_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_POWER_FAULT_oEMB_Dbg_oCAN00_2f32c3b5_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_OVTEMP_FAULT_oEMB_Dbg_oCAN00_d9dab07a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_parkMotor_ShortGNDFault_oEMB_Dbg_oCAN00_33768f36_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PARK_MOTOR_SHORT_GND_FLT_oEMB_Dbg_oCAN00_fcf2e3e9_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_GATEDRV_VGS_FAULT_oEMB_Dbg_oCAN00_3f7f36e3_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PARK_MOTOR_OPEN_FAULT_oEMB_Dbg_oCAN00_c03441d2_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_FAULT_oEMB_Dbg_oCAN00_54dfa360_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PARK_FAULT_oEMB_Dbg_oCAN00_066dab48_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_UNPARK_FAULT_oEMB_Dbg_oCAN00_6ace5a21_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_parkMotor_VDSFault_oEMB_Dbg_oCAN00_8229a3a6_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_RELEASE_TIMEOUT_FLT_oEMB_Dbg_oCAN00_67ec425b_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_APPLY_TIMEOUT_FLT_oEMB_Dbg_oCAN00_e47ad1b8_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_SCREW_STUCK_FAULT_oEMB_Dbg_oCAN00_ff7553a0_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_ZERO_SIGNAL_FAULT_oEMB_Dbg_oCAN00_f6e6e607_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PDB_SEQUENCE_FAULT_oEMB_Dbg_oCAN00_acb12793_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_STUCK_FAULT_oEMB_Dbg_oCAN00_2b692ef9_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PARK_MOTOR_FAULT_oEMB_Dbg_oCAN00_3aeace0e_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_POWER_OV_FAULT_oEMB_Dbg_oCAN00_1dfe365f_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_MCU_OVTEMP_FAULT_oEMB_Dbg_oCAN00_cd9cae0b_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_VALUE_INVALID_FLT_oEMB_Dbg_oCAN00_eaaaf689_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_MOS_OVTEMP_FAULT_oEMB_Dbg_oCAN00_087e01f7_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FAULT_oEMB_Dbg_oCAN00_f6c47b25_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_CALI_FAULT_oEMB_Dbg_oCAN00_51140b47_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_BLDC_FAULT_oEMB_Dbg_oCAN00_04a79c56_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PARK_MOTOR_OC_FAULT_oEMB_Dbg_oCAN00_730ece1b_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_GATEDRV_UV_FAULT_oEMB_Dbg_oCAN00_06553397_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_GATEDRV_SEN_OC_FAULT_oEMB_Dbg_oCAN00_66bcf8f5_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_POWER_UV_FAULT_oEMB_Dbg_oCAN00_69a3b9d3_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_TOUCHPOINT_FAULT_oEMB_Dbg_oCAN00_e67d9cb4_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_GATEDRV_VDS_FAULT_oEMB_Dbg_oCAN00_67619fcb_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_parkMotor_WorkOpenFault_oEMB_Dbg_oCAN00_c103329a_Tx] */
  { /*     2 */           146u,             123u,        4u, COM_PENDING_TRANSFERPROPERTYOFTXSIGGRPINFO,                          67u,                            44u,           2u,                80u,                  57u },  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx/EMB_Dbg_Target_Force_oEMB_Dbg_oCAN00_394ec5fd_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx/EMB_Dbg_ActualForce_oEMB_Dbg_oCAN00_fc6d5d3e_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx/EMB_Dbg_ForceSensorAlive_Cnt_oEMB_Dbg_oCAN00_55b6c059_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx/EMB_Dbg_ForceSensorCRC_Cnt_oEMB_Dbg_oCAN00_a413e4b4_Tx] */
  { /*     3 */           150u,             146u,       52u, COM_PENDING_TRANSFERPROPERTYOFTXSIGGRPINFO,                          96u,                            92u,           2u,                48u,                  44u },  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGap_oEMB_Dbg_oCAN00_f9f1a3db_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGap_oEMB_Dbg_oCAN00_f9f1a3db_Tx/EMB_Dbg_Target_Gap_oEMB_Dbg_oCAN00_831cdd01_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGap_oEMB_Dbg_oCAN00_f9f1a3db_Tx/EMB_Dbg_TargetPosCal_oEMB_Dbg_oCAN00_7d82c65b_Tx] */
  { /*     4 */           154u,             150u,       27u, COM_PENDING_TRANSFERPROPERTYOFTXSIGGRPINFO,                          71u,                            67u,           2u,                48u,                  44u },  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_Tx/EMB_Dbg_TLE9180_DiagC_Reg_oEMB_Dbg_oCAN00_482a22f3_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_Tx/EMB_Dbg_TLE9180_DiagB_Reg_oEMB_Dbg_oCAN00_d7f0a16d_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_Tx/EMB_Dbg_TLE9180_DiagA_Reg_oEMB_Dbg_oCAN00_acee238e_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_Tx/EMB_Dbg_TLE9180_Fault_Reg_oEMB_Dbg_oCAN00_3e9f25e3_Tx] */
  { /*     5 */           189u,             154u,        8u, COM_PENDING_TRANSFERPROPERTYOFTXSIGGRPINFO,                          83u,                            48u,           2u,                82u,                  47u },  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_TargetSpeed_oEMB_Dbg_oCAN00_efc5560c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_ActualPos_oEMB_Dbg_oCAN00_3afb264e_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_WheelSpeed_oEMB_Dbg_oCAN00_50c870d8_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_WheelSpeed_Rpm_oEMB_Dbg_oCAN00_d00b6548_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_TargetPos_oEMB_Dbg_oCAN00_e0689f4d_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_ActualSpeed_oEMB_Dbg_oCAN00_7655d474_Tx] */
  { /*     6 */           224u,             189u,        0u, COM_PENDING_TRANSFERPROPERTYOFTXSIGGRPINFO,                          75u,                            40u,           2u,                48u,                  13u },  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx/EMB_Dbg_park_mode_oEMB_Dbg_oCAN00_7092d14f_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx/EMB_Dbg_FaultCode_oEMB_Dbg_oCAN00_2a30c794_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx/EMB_Dbg_en_pmsm_st_oEMB_Dbg_oCAN00_b222c33f_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx/EMB_Dbg_run_ctrl_oEMB_Dbg_oCAN00_044e68fe_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx/EMB_Dbg_en_working_mode_oEMB_Dbg_oCAN00_753da6f0_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx/EMB_Dbg_ID_oEMB_Dbg_oCAN00_5c328758_Tx] */
  { /*     7 */           228u,             224u,       48u, COM_PENDING_TRANSFERPROPERTYOFTXSIGGRPINFO,                          92u,                            88u,           2u,                48u,                  44u },  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgSupply_oEMB_Dbg_oCAN00_54b3eea4_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgSupply_oEMB_Dbg_oCAN00_54b3eea4_Tx/EMB_Dbg_KL15_Vol_oEMB_Dbg_oCAN00_f58ea731_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgSupply_oEMB_Dbg_oCAN00_54b3eea4_Tx/EMB_Dbg_KL30_Vol_oEMB_Dbg_oCAN00_56fde994_Tx] */
  { /*     8 */           231u,             228u,        1u, COM_PENDING_TRANSFERPROPERTYOFTXSIGGRPINFO,                          44u,                            41u,           2u,                12u,                   9u },  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgTemp_oEMB_Dbg_oCAN00_99ab2699_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgTemp_oEMB_Dbg_oCAN00_99ab2699_Tx/EMB_Dbg_MCUTemp_oEMB_Dbg_oCAN00_3862fd64_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgTemp_oEMB_Dbg_oCAN00_99ab2699_Tx/EMB_Dbg_MosTemp_oEMB_Dbg_oCAN00_34eafab9_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgTemp_oEMB_Dbg_oCAN00_99ab2699_Tx/EMB_Dbg_MotorTemp_oEMB_Dbg_oCAN00_62bbb512_Tx] */
  { /*     9 */           232u,             231u,       10u, COM_PENDING_TRANSFERPROPERTYOFTXSIGGRPINFO,                          11u,                            10u,           0u,                10u,                   9u },  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_VALUE_INVALID_FLT_oEMB_CondFault_oCAN00_6fa1310a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_ZERO_SIGNAL_FAULT_oEMB_CondFault_oCAN00_ef056eb1_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_CALI_FAULT_oEMB_CondFault_oCAN00_e47afd51_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_CRC_FAULT_oEMB_CondFault_oCAN00_6eb0d248_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_FAULT_oEMB_CondFault_oCAN00_96ea6444_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_APPLY_TIMEOUT_FLT_oEMB_CondFault_oCAN00_ffac8285_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_RELEASE_TIMEOUT_FLT_oEMB_CondFault_oCAN00_afa43dd5_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_TOUCHPOINT_FAULT_oEMB_CondFault_oCAN00_ba2f6be9_Tx] */
  { /*    10 */           233u,             232u,        9u, COM_PENDING_TRANSFERPROPERTYOFTXSIGGRPINFO,                          10u,                             9u,           0u,                10u,                   9u },  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_BLDC_FAULT_oEMB_CondFault_oCAN00_01cdde7c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_GATEDRV_VGS_FAULT_oEMB_CondFault_oCAN00_31854015_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_GATEDRV_SHT_GND_FAULT_oEMB_CondFault_oCAN00_3f479f8a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_MOTOR_OPEN_FAULT_oEMB_CondFault_oCAN00_cba213d1_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_GATEDRV_SEN_OC_FAULT_oEMB_CondFault_oCAN00_6fb78efe_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_GATEDRV_UV_FAULT_oEMB_CondFault_oCAN00_2d4e1554_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_GATEDRV_VDS_FAULT_oEMB_CondFault_oCAN00_7524650d_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_GATEDRV_SHT_BAT_FAULT_oEMB_CondFault_oCAN00_01a3ee23_Tx] */
  { /*    11 */           236u,             233u,       12u, COM_PENDING_TRANSFERPROPERTYOFTXSIGGRPINFO,                          15u,                            12u,           0u,                12u,                   9u },  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvReg_oEMB_CondFault_oCAN00_cdc4c059_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvReg_oEMB_CondFault_oCAN00_cdc4c059_Tx/EMB_TLE9180_Fault_Reg_oEMB_CondFault_oCAN00_c1788648_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvReg_oEMB_CondFault_oCAN00_cdc4c059_Tx/EMB_TLE9180_DiagB_Reg_oEMB_CondFault_oCAN00_64d2e9c8_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvReg_oEMB_CondFault_oCAN00_cdc4c059_Tx/EMB_TLE9180_DiagA_Reg_oEMB_CondFault_oCAN00_d746c40b_Tx] */
  { /*    12 */           252u,             236u,        8u, COM_PENDING_TRANSFERPROPERTYOFTXSIGGRPINFO,                          40u,                            24u,           1u,                97u,                  81u },  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_ElectricAngle_oEMB_CtrlFbk_oCAN00_5672b2e6_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_ActualPos_oEMB_CtrlFbk_oCAN00_54f7828a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_ActualId_oEMB_CtrlFbk_oCAN00_edc500f3_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_ActualSpeed_oEMB_CtrlFbk_oCAN00_7c6eaab4_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_ActualIq_oEMB_CtrlFbk_oCAN00_2b02953a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_Ud_oEMB_CtrlFbk_oCAN00_96a79e46_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_Uq_oEMB_CtrlFbk_oCAN00_50600b8f_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_Vbus_oEMB_CtrlFbk_oCAN00_742b9fdf_Tx] */
  { /*    13 */           253u,             252u,       11u, COM_PENDING_TRANSFERPROPERTYOFTXSIGGRPINFO,                          12u,                            11u,           0u,                10u,                   9u },  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_PDB_SEQUENCE_FAULT_oEMB_CondFault_oCAN00_419f332c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_PARK_MOTOR_OPEN_FAULT_oEMB_CondFault_oCAN00_08791168_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_PARK_FAULT_oEMB_CondFault_oCAN00_3164030d_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_STUCK_FAULT_oEMB_CondFault_oCAN00_824169c7_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_PARK_MOTOR_FAULT_oEMB_CondFault_oCAN00_cfe3840b_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_SCREW_STUCK_FAULT_oEMB_CondFault_oCAN00_1789b6ce_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_UNPARK_FAULT_oEMB_CondFault_oCAN00_c53f6959_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_PARK_MOTOR_OC_FAULT_oEMB_CondFault_oCAN00_d73ba768_Tx] */
  { /*    14 */           257u,             253u,        4u, COM_PENDING_TRANSFERPROPERTYOFTXSIGGRPINFO,                           8u,                             4u,           0u,                48u,                  44u },  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrSup_oEMB_CondFault_oCAN00_abd306ca_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrSup_oEMB_CondFault_oCAN00_abd306ca_Tx/EMB_KL15_Vol_oEMB_CondFault_oCAN00_226c1bb1_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrSup_oEMB_CondFault_oCAN00_abd306ca_Tx/EMB_KL30_Vol_oEMB_CondFault_oCAN00_2eca918f_Tx] */
  { /*    15 */           258u,             257u,        8u, COM_PENDING_TRANSFERPROPERTYOFTXSIGGRPINFO,                           9u,                             8u,           0u,                10u,                   9u },  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_MOS_OVTEMP_FAULT_oEMB_CondFault_oCAN00_83f6f4dd_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_MOTOR_OVTEMP_FAULT_oEMB_CondFault_oCAN00_b39c2b5b_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_FAULT_oEMB_CondFault_oCAN00_d696b657_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_POWER_FAULT_oEMB_CondFault_oCAN00_319a80c1_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_OVTEMP_FAULT_oEMB_CondFault_oCAN00_d971ce92_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_POWER_OV_FAULT_oEMB_CondFault_oCAN00_b4178e6c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_MCU_OVTEMP_FAULT_oEMB_CondFault_oCAN00_f8c3f8e0_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_POWER_UV_FAULT_oEMB_CondFault_oCAN00_844c6a7f_Tx] */
  { /*    16 */           265u,             258u,        0u, COM_PENDING_TRANSFERPROPERTYOFTXSIGGRPINFO,                          23u,                            16u,           1u,               103u,                  96u },  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_ParkValid_oEMB_CtrlFbk_oCAN00_81682eaa_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_RC_oEMB_CtrlFbk_oCAN00_0d510386_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_FaultCode_oEMB_CtrlFbk_oCAN00_80877f01_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_ID_oEMB_CtrlFbk_oCAN00_4d7a44df_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_BrakingState_oEMB_CtrlFbk_oCAN00_3bfa4297_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_CRC_oEMB_CtrlFbk_oCAN00_960942e9_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_WorkingState_oEMB_CtrlFbk_oCAN00_3e87aae9_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_BrkVld_oEMB_CtrlFbk_oCAN00_6fa48735_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_ParkingState_oEMB_CtrlFbk_oCAN00_d77d8c12_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_SelfLearnState_oEMB_CtrlFbk_oCAN00_676d463c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_ActualForce_oEMB_CtrlFbk_oCAN00_7cd1e427_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_ForceValid_oEMB_CtrlFbk_oCAN00_d84f8d57_Tx] */
  { /*    17 */           268u,             265u,        0u, COM_PENDING_TRANSFERPROPERTYOFTXSIGGRPINFO,                           3u,                             0u,           0u,                12u,                   9u }   /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_TempSns_oEMB_CondFault_oCAN00_770c82aa_Tx, /ActiveEcuC/Com/ComConfig/SG_G_TempSns_oEMB_CondFault_oCAN00_770c82aa_Tx/EMB_MCUTemp_oEMB_CondFault_oCAN00_5d7d5e18_Tx, /ActiveEcuC/Com/ComConfig/SG_G_TempSns_oEMB_CondFault_oCAN00_770c82aa_Tx/EMB_MosTemp_oEMB_CondFault_oCAN00_600aea49_Tx, /ActiveEcuC/Com/ComConfig/SG_G_TempSns_oEMB_CondFault_oCAN00_770c82aa_Tx/EMB_MotorTemp_oEMB_CondFault_oCAN00_9c53f5a0_Tx] */
};
#define COM_STOP_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_TxSigGrpInfoInd
**********************************************************************************************************************/
/** 
  \var    Com_TxSigGrpInfoInd
  \brief  the indexes of the 1:1 sorted relation pointing to Com_TxSigGrpInfo
*/ 
#define COM_START_SEC_CONST_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
CONST(Com_TxSigGrpInfoIndType, COM_CONST) Com_TxSigGrpInfoInd[18] = {  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
  /* Index     TxSigGrpInfoInd      Referable Keys */
  /*     0 */               9u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*     1 */              10u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*     2 */              11u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*     3 */              13u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*     4 */              14u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*     5 */              15u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*     6 */              17u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*     7 */              12u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*     8 */              16u,  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*     9 */               0u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    10 */               1u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    11 */               2u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    12 */               3u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    13 */               4u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    14 */               5u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    15 */               6u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    16 */               7u,  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*    17 */               8u   /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
};
#define COM_STOP_SEC_CONST_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_TxSigGrpMask
**********************************************************************************************************************/
/** 
  \var    Com_TxSigGrpMask
  \brief  Signal group mask needed to copy interlaced signal groups to the Tx PDU buffer.
*/ 
#define COM_START_SEC_CONST_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
CONST(Com_TxSigGrpMaskType, COM_CONST) Com_TxSigGrpMask[103] = {  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
  /* Index     TxSigGrpMask      Referable Keys */
  /*     0 */         0x1Fu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx] */
  /*     1 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx] */
  /*     2 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx] */
  /*     3 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx] */
  /*     4 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx] */
  /*     5 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx] */
  /*     6 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx] */
  /*     7 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx] */
  /*     8 */         0x7Fu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx] */
  /*     9 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgTemp_oEMB_Dbg_oCAN00_99ab2699_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvReg_oEMB_CondFault_oCAN00_cdc4c059_Tx, /ActiveEcuC/Com/ComConfig/SG_G_TempSns_oEMB_CondFault_oCAN00_770c82aa_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx] */
  /*    10 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgTemp_oEMB_Dbg_oCAN00_99ab2699_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvReg_oEMB_CondFault_oCAN00_cdc4c059_Tx, /ActiveEcuC/Com/ComConfig/SG_G_TempSns_oEMB_CondFault_oCAN00_770c82aa_Tx] */
  /*    11 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgTemp_oEMB_Dbg_oCAN00_99ab2699_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvReg_oEMB_CondFault_oCAN00_cdc4c059_Tx, /ActiveEcuC/Com/ComConfig/SG_G_TempSns_oEMB_CondFault_oCAN00_770c82aa_Tx] */
  /*    12 */         0x03u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx] */
  /*    13 */         0x0Fu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    14 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    15 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    16 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    17 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    18 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    19 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    20 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    21 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    22 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    23 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    24 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    25 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    26 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    27 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    28 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    29 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    30 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    31 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    32 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    33 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    34 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    35 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    36 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    37 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    38 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    39 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    40 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    41 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    42 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    43 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*    44 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGap_oEMB_Dbg_oCAN00_f9f1a3db_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgSupply_oEMB_Dbg_oCAN00_54b3eea4_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrSup_oEMB_CondFault_oCAN00_abd306ca_Tx] */
  /*    45 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGap_oEMB_Dbg_oCAN00_f9f1a3db_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgSupply_oEMB_Dbg_oCAN00_54b3eea4_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrSup_oEMB_CondFault_oCAN00_abd306ca_Tx] */
  /*    46 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGap_oEMB_Dbg_oCAN00_f9f1a3db_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgSupply_oEMB_Dbg_oCAN00_54b3eea4_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrSup_oEMB_CondFault_oCAN00_abd306ca_Tx] */
  /*    47 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGap_oEMB_Dbg_oCAN00_f9f1a3db_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgSupply_oEMB_Dbg_oCAN00_54b3eea4_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrSup_oEMB_CondFault_oCAN00_abd306ca_Tx] */
  /*    48 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx] */
  /*    49 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx] */
  /* Index     TxSigGrpMask      Referable Keys */
  /*    50 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx] */
  /*    51 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx] */
  /*    52 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx] */
  /*    53 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx] */
  /*    54 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx] */
  /*    55 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx] */
  /*    56 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx] */
  /*    57 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx] */
  /*    58 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx] */
  /*    59 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx] */
  /*    60 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx] */
  /*    61 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx] */
  /*    62 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx] */
  /*    63 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx] */
  /*    64 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx] */
  /*    65 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx] */
  /*    66 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx] */
  /*    67 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx] */
  /*    68 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx] */
  /*    69 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx] */
  /*    70 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx] */
  /*    71 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx] */
  /*    72 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx] */
  /*    73 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx] */
  /*    74 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx] */
  /*    75 */         0x00u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx] */
  /*    76 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx] */
  /*    77 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx] */
  /*    78 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx] */
  /*    79 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx] */
  /*    80 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx] */
  /*    81 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx] */
  /*    82 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx] */
  /*    83 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx] */
  /*    84 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx] */
  /*    85 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx] */
  /*    86 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx] */
  /*    87 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx] */
  /*    88 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx] */
  /*    89 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx] */
  /*    90 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx] */
  /*    91 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx] */
  /*    92 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx] */
  /*    93 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx] */
  /*    94 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx] */
  /*    95 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx] */
  /*    96 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx] */
  /*    97 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx] */
  /*    98 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx] */
  /*    99 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx] */
  /* Index     TxSigGrpMask      Referable Keys */
  /*   100 */         0xFFu,  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx] */
  /*   101 */         0xF1u,  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx] */
  /*   102 */         0xFFu   /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx] */
};
#define COM_STOP_SEC_CONST_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_CurrentTxMode
**********************************************************************************************************************/
/** 
  \var    Com_CurrentTxMode
  \brief  Current transmission mode state of all Tx I-PDUs.
*/ 
#define COM_START_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
VAR(Com_CurrentTxModeUType, COM_VAR_NO_INIT) Com_CurrentTxMode;  /* PRQA S 0759, 1514, 1533 */  /* MD_CSL_Union, MD_CSL_ObjectOnlyAccessedOnce, MD_CSL_ObjectOnlyAccessedOnce */
  /* Index        Referable Keys */
  /*     0 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*     1 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*     2 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */

#define COM_STOP_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_CycleTimeCnt
**********************************************************************************************************************/
/** 
  \var    Com_CycleTimeCnt
  \brief  Current counter value of cyclic transmission.
*/ 
#define COM_START_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
VAR(Com_CycleTimeCntUType, COM_VAR_NO_INIT) Com_CycleTimeCnt;  /* PRQA S 0759, 1514, 1533 */  /* MD_CSL_Union, MD_CSL_ObjectOnlyAccessedOnce, MD_CSL_ObjectOnlyAccessedOnce */
  /* Index        Referable Keys */
  /*     0 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*     1 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*     2 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */

#define COM_STOP_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_CyclicSendRequest
**********************************************************************************************************************/
/** 
  \var    Com_CyclicSendRequest
  \brief  Cyclic send request flag used to indicate cyclic transmission mode for all Tx I-PDU.
*/ 
#define COM_START_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
VAR(Com_CyclicSendRequestUType, COM_VAR_NO_INIT) Com_CyclicSendRequest;  /* PRQA S 0759, 1514, 1533 */  /* MD_CSL_Union, MD_CSL_ObjectOnlyAccessedOnce, MD_CSL_ObjectOnlyAccessedOnce */
  /* Index        Referable Keys */
  /*     0 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*     1 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*     2 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */

#define COM_STOP_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_HandleRxPduDeferred
**********************************************************************************************************************/
/** 
  \var    Com_HandleRxPduDeferred
  \brief  Array indicating received Rx I-PDUs to be processed deferred within the next call of Com_MainfunctionRx().
*/ 
#define COM_START_SEC_VAR_NO_INIT_16
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
VAR(Com_HandleRxPduDeferredUType, COM_VAR_NO_INIT) Com_HandleRxPduDeferred;  /* PRQA S 0759, 1514, 1533 */  /* MD_CSL_Union, MD_CSL_ObjectOnlyAccessedOnce, MD_CSL_ObjectOnlyAccessedOnce */
  /* Index        Referable Keys */
  /*     0 */  /* [/ActiveEcuC/Com/ComConfig/SCDM_BrkCmd_oCAN00_ac102a00_Rx] */
  /*     1 */  /* [/ActiveEcuC/Com/ComConfig/TST_MotorCmd_oCAN00_bb10609b_Rx] */

#define COM_STOP_SEC_VAR_NO_INIT_16
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_IPduGroupState
**********************************************************************************************************************/
#define COM_START_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
VAR(Com_IPduGroupStateType, COM_VAR_NO_INIT) Com_IPduGroupState[2];  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
  /* Index        Referable Keys */
  /*     0 */  /* [/ActiveEcuC/Com/ComConfig/MyECU_oCAN00_Rx_4cbf71f7, /ActiveEcuC/Com/ComConfig/SCDM_BrkCmd_oCAN00_ac102a00_Rx, /ActiveEcuC/Com/ComConfig/TST_MotorCmd_oCAN00_bb10609b_Rx] */
  /*     1 */  /* [/ActiveEcuC/Com/ComConfig/MyECU_oCAN00_Tx_1ae5d671, /ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx, /ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx, /ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */

#define COM_STOP_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_Initialized
**********************************************************************************************************************/
/** 
  \var    Com_Initialized
  \brief  Initialization state of Com. TRUE, if Com_Init() has been called, else FALSE.
*/ 
#define COM_START_SEC_VAR_CLEARED_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
VAR(Com_InitializedType, COM_VAR_CLEARED) Com_Initialized = FALSE;  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
#define COM_STOP_SEC_VAR_CLEARED_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_RxDefPduBuffer
**********************************************************************************************************************/
/** 
  \var    Com_RxDefPduBuffer
  \brief  Rx I-PDU buffer for deferred signal processing.
*/ 
#define COM_START_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
VAR(Com_RxDefPduBufferUType, COM_VAR_NO_INIT) Com_RxDefPduBuffer;  /* PRQA S 0759, 1514, 1533 */  /* MD_CSL_Union, MD_CSL_ObjectOnlyAccessedOnce, MD_CSL_ObjectOnlyAccessedOnce */
  /* Index        Referable Keys */
  /*     0 */  /* [/ActiveEcuC/Com/ComConfig/SCDM_BrkCmd_oCAN00_ac102a00_Rx] */
  /*   ... */  /* [/ActiveEcuC/Com/ComConfig/SCDM_BrkCmd_oCAN00_ac102a00_Rx] */
  /*     7 */  /* [/ActiveEcuC/Com/ComConfig/SCDM_BrkCmd_oCAN00_ac102a00_Rx] */
  /*     8 */  /* [/ActiveEcuC/Com/ComConfig/TST_MotorCmd_oCAN00_bb10609b_Rx] */
  /*   ... */  /* [/ActiveEcuC/Com/ComConfig/TST_MotorCmd_oCAN00_bb10609b_Rx] */
  /*    15 */  /* [/ActiveEcuC/Com/ComConfig/TST_MotorCmd_oCAN00_bb10609b_Rx] */

#define COM_STOP_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_RxDeferredFctPtrCache
**********************************************************************************************************************/
/** 
  \var    Com_RxDeferredFctPtrCache
  \brief  Cache for deferred Rx (invalid) notification.
*/ 
#define COM_START_SEC_VAR_NO_INIT_32
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
VAR(Com_RxDeferredFctPtrCacheUType, COM_VAR_NO_INIT) Com_RxDeferredFctPtrCache;  /* PRQA S 0759, 1514, 1533 */  /* MD_CSL_Union, MD_CSL_ObjectOnlyAccessedOnce, MD_CSL_ObjectOnlyAccessedOnce */
  /* Index        Referable Keys */
  /*     0 */  /* [ComMainFunctionRx] */

#define COM_STOP_SEC_VAR_NO_INIT_32
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_RxIPduGroupISRLockCounter
**********************************************************************************************************************/
#define COM_START_SEC_VAR_NO_INIT_16
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
VAR(Com_RxIPduGroupISRLockCounterUType, COM_VAR_NO_INIT) Com_RxIPduGroupISRLockCounter;  /* PRQA S 0759, 1514, 1533 */  /* MD_CSL_Union, MD_CSL_ObjectOnlyAccessedOnce, MD_CSL_ObjectOnlyAccessedOnce */
  /* Index        Referable Keys */
  /*     0 */  /* [noPartition] */

#define COM_STOP_SEC_VAR_NO_INIT_16
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_RxMainFunctionProcessingISRLockCounter
**********************************************************************************************************************/
#define COM_START_SEC_VAR_NO_INIT_16
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
VAR(Com_RxMainFunctionProcessingISRLockCounterUType, COM_VAR_NO_INIT) Com_RxMainFunctionProcessingISRLockCounter;  /* PRQA S 0759, 1514, 1533 */  /* MD_CSL_Union, MD_CSL_ObjectOnlyAccessedOnce, MD_CSL_ObjectOnlyAccessedOnce */
  /* Index        Referable Keys */
  /*     0 */  /* [ComMainFunctionRx] */

#define COM_STOP_SEC_VAR_NO_INIT_16
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_RxPduGrpActive
**********************************************************************************************************************/
/** 
  \var    Com_RxPduGrpActive
  \brief  Rx I-PDU based state (started/stopped) of the corresponding I-PDU-Group.
*/ 
#define COM_START_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
VAR(Com_RxPduGrpActiveType, COM_VAR_NO_INIT) Com_RxPduGrpActive[2];  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
  /* Index        Referable Keys */
  /*     0 */  /* [/ActiveEcuC/Com/ComConfig/SCDM_BrkCmd_oCAN00_ac102a00_Rx, /ActiveEcuC/Com/ComConfig/MyECU_oCAN00_Rx_4cbf71f7, ComMainFunctionRx] */
  /*     1 */  /* [/ActiveEcuC/Com/ComConfig/TST_MotorCmd_oCAN00_bb10609b_Rx, /ActiveEcuC/Com/ComConfig/MyECU_oCAN00_Rx_4cbf71f7, ComMainFunctionRx] */

#define COM_STOP_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_RxSigBufferSInt16
**********************************************************************************************************************/
/** 
  \var    Com_RxSigBufferSInt16
  \brief  Rx Signal and Group Signal Buffer. (SINT16)
*/ 
#define COM_START_SEC_VAR_NO_INIT_16
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
VAR(Com_RxSigBufferSInt16Type, COM_VAR_NO_INIT) Com_RxSigBufferSInt16[4];  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
  /* Index        Referable Keys */
  /*     0 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_TargetPos_oTST_MotorCmd_oCAN00_6b000aae_Rx] */
  /*     1 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_TargetPos_oTST_MotorCmd_oCAN00_6b000aae_Rx_RxGroupSignalShadowBuffer, /ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_TargetPos_oTST_MotorCmd_oCAN00_6b000aae_Rx_RxSignalBufferRouting] */
  /*     2 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_TargetSpeed_oTST_MotorCmd_oCAN00_4fb2852d_Rx] */
  /*     3 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_TargetSpeed_oTST_MotorCmd_oCAN00_4fb2852d_Rx_RxGroupSignalShadowBuffer, /ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_TargetSpeed_oTST_MotorCmd_oCAN00_4fb2852d_Rx_RxSignalBufferRouting] */

#define COM_STOP_SEC_VAR_NO_INIT_16
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_RxSigBufferSInt8
**********************************************************************************************************************/
/** 
  \var    Com_RxSigBufferSInt8
  \brief  Rx Signal and Group Signal Buffer. (SINT8)
*/ 
#define COM_START_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
VAR(Com_RxSigBufferSInt8Type, COM_VAR_NO_INIT) Com_RxSigBufferSInt8[4];  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
  /* Index        Referable Keys */
  /*     0 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_TargetId_oTST_MotorCmd_oCAN00_c35ed91d_Rx] */
  /*     1 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_TargetId_oTST_MotorCmd_oCAN00_c35ed91d_Rx_RxGroupSignalShadowBuffer, /ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_TargetId_oTST_MotorCmd_oCAN00_c35ed91d_Rx_RxSignalBufferRouting] */
  /*     2 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_TargetIq_oTST_MotorCmd_oCAN00_2120649c_Rx] */
  /*     3 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_TargetIq_oTST_MotorCmd_oCAN00_2120649c_Rx_RxGroupSignalShadowBuffer, /ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_TargetIq_oTST_MotorCmd_oCAN00_2120649c_Rx_RxSignalBufferRouting] */

#define COM_STOP_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_RxSigBufferUInt16
**********************************************************************************************************************/
/** 
  \var    Com_RxSigBufferUInt16
  \brief  Rx Signal and Group Signal Buffer. (UINT16)
*/ 
#define COM_START_SEC_VAR_NO_INIT_16
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
VAR(Com_RxSigBufferUInt16Type, COM_VAR_NO_INIT) Com_RxSigBufferUInt16[2];  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
  /* Index        Referable Keys */
  /*     0 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_BrkCmdForce_oSCDM_BrkCmd_oCAN00_14ee6bc6_Rx] */
  /*     1 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_BrkCmdForce_oSCDM_BrkCmd_oCAN00_14ee6bc6_Rx_RxGroupSignalShadowBuffer, /ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_BrkCmdForce_oSCDM_BrkCmd_oCAN00_14ee6bc6_Rx_RxSignalBufferRouting] */

#define COM_STOP_SEC_VAR_NO_INIT_16
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_RxSigBufferUInt8
**********************************************************************************************************************/
/** 
  \var    Com_RxSigBufferUInt8
  \brief  Rx Signal and Group Signal Buffer. (BOOLEAN, UINT8)
*/ 
#define COM_START_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
VAR(Com_RxSigBufferUInt8Type, COM_VAR_NO_INIT) Com_RxSigBufferUInt8[16];  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
  /* Index        Referable Keys */
  /*     0 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_BrkCmdVld_oSCDM_BrkCmd_oCAN00_4cf55b6e_Rx] */
  /*     1 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_BrkCmdVld_oSCDM_BrkCmd_oCAN00_4cf55b6e_Rx_RxGroupSignalShadowBuffer, /ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_BrkCmdVld_oSCDM_BrkCmd_oCAN00_4cf55b6e_Rx_RxSignalBufferRouting] */
  /*     2 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_CRC_oSCDM_BrkCmd_oCAN00_e4b6f0d4_Rx] */
  /*     3 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_CRC_oSCDM_BrkCmd_oCAN00_e4b6f0d4_Rx_RxGroupSignalShadowBuffer, /ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_CRC_oSCDM_BrkCmd_oCAN00_e4b6f0d4_Rx_RxSignalBufferRouting] */
  /*     4 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_ModeReq_oSCDM_BrkCmd_oCAN00_d071aa1e_Rx] */
  /*     5 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_ModeReq_oSCDM_BrkCmd_oCAN00_d071aa1e_Rx_RxGroupSignalShadowBuffer, /ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_ModeReq_oSCDM_BrkCmd_oCAN00_d071aa1e_Rx_RxSignalBufferRouting] */
  /*     6 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_ParkReqVld_oSCDM_BrkCmd_oCAN00_e1584832_Rx] */
  /*     7 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_ParkReqVld_oSCDM_BrkCmd_oCAN00_e1584832_Rx_RxGroupSignalShadowBuffer, /ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_ParkReqVld_oSCDM_BrkCmd_oCAN00_e1584832_Rx_RxSignalBufferRouting] */
  /*     8 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_ParkReq_oSCDM_BrkCmd_oCAN00_784172ee_Rx] */
  /*     9 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_ParkReq_oSCDM_BrkCmd_oCAN00_784172ee_Rx_RxGroupSignalShadowBuffer, /ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_ParkReq_oSCDM_BrkCmd_oCAN00_784172ee_Rx_RxSignalBufferRouting] */
  /*    10 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_RC_oSCDM_BrkCmd_oCAN00_2e113c23_Rx] */
  /*    11 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_RC_oSCDM_BrkCmd_oCAN00_2e113c23_Rx_RxGroupSignalShadowBuffer, /ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_RC_oSCDM_BrkCmd_oCAN00_2e113c23_Rx_RxSignalBufferRouting] */
  /*    12 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_MotorModeReq_oTST_MotorCmd_oCAN00_b1a12c3a_Rx] */
  /*    13 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_MotorModeReq_oTST_MotorCmd_oCAN00_b1a12c3a_Rx_RxGroupSignalShadowBuffer, /ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_MotorModeReq_oTST_MotorCmd_oCAN00_b1a12c3a_Rx_RxSignalBufferRouting] */
  /*    14 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_OutputEnable_oTST_MotorCmd_oCAN00_c364d409_Rx] */
  /*    15 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_OutputEnable_oTST_MotorCmd_oCAN00_c364d409_Rx_RxGroupSignalShadowBuffer, /ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_OutputEnable_oTST_MotorCmd_oCAN00_c364d409_Rx_RxSignalBufferRouting] */

#define COM_STOP_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_SigGrpEventFlag
**********************************************************************************************************************/
/** 
  \var    Com_SigGrpEventFlag
  \brief  Flag is set if a group signal write access caused a triggered event.
*/ 
#define COM_START_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
VAR(Com_SigGrpEventFlagType, COM_VAR_NO_INIT) Com_SigGrpEventFlag[18];  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
#define COM_STOP_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_TmpRxShdBufferSInt16
**********************************************************************************************************************/
/** 
  \var    Com_TmpRxShdBufferSInt16
  \brief  Temporary Rx Group Signal Shadow Buffer. (SINT16)
*/ 
#define COM_START_SEC_VAR_NO_INIT_16
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
VAR(Com_TmpRxShdBufferSInt16UType, COM_VAR_NO_INIT) Com_TmpRxShdBufferSInt16;  /* PRQA S 0759, 1514, 1533 */  /* MD_CSL_Union, MD_CSL_ObjectOnlyAccessedOnce, MD_CSL_ObjectOnlyAccessedOnce */
  /* Index        Referable Keys */
  /*     0 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_TargetPos_oTST_MotorCmd_oCAN00_6b000aae_Rx] */
  /*     1 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_TargetSpeed_oTST_MotorCmd_oCAN00_4fb2852d_Rx] */

#define COM_STOP_SEC_VAR_NO_INIT_16
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_TmpRxShdBufferSInt8
**********************************************************************************************************************/
/** 
  \var    Com_TmpRxShdBufferSInt8
  \brief  Temporary Rx Group Signal Shadow Buffer. (SINT8)
*/ 
#define COM_START_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
VAR(Com_TmpRxShdBufferSInt8UType, COM_VAR_NO_INIT) Com_TmpRxShdBufferSInt8;  /* PRQA S 0759, 1514, 1533 */  /* MD_CSL_Union, MD_CSL_ObjectOnlyAccessedOnce, MD_CSL_ObjectOnlyAccessedOnce */
  /* Index        Referable Keys */
  /*     0 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_TargetId_oTST_MotorCmd_oCAN00_c35ed91d_Rx] */
  /*     1 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_TargetIq_oTST_MotorCmd_oCAN00_2120649c_Rx] */

#define COM_STOP_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_TmpRxShdBufferUInt16
**********************************************************************************************************************/
/** 
  \var    Com_TmpRxShdBufferUInt16
  \brief  Temporary Rx Group Signal Shadow Buffer. (UINT16)
*/ 
#define COM_START_SEC_VAR_NO_INIT_16
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
VAR(Com_TmpRxShdBufferUInt16UType, COM_VAR_NO_INIT) Com_TmpRxShdBufferUInt16;  /* PRQA S 0759, 1514, 1533 */  /* MD_CSL_Union, MD_CSL_ObjectOnlyAccessedOnce, MD_CSL_ObjectOnlyAccessedOnce */
  /* Index        Referable Keys */
  /*     0 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_BrkCmdForce_oSCDM_BrkCmd_oCAN00_14ee6bc6_Rx] */

#define COM_STOP_SEC_VAR_NO_INIT_16
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_TmpRxShdBufferUInt8
**********************************************************************************************************************/
/** 
  \var    Com_TmpRxShdBufferUInt8
  \brief  Temporary Rx Group Signal Shadow Buffer. (BOOLEAN, UINT8)
*/ 
#define COM_START_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
VAR(Com_TmpRxShdBufferUInt8Type, COM_VAR_NO_INIT) Com_TmpRxShdBufferUInt8[6];  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
  /* Index        Referable Keys */
  /*     0 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_BrkCmdVld_oSCDM_BrkCmd_oCAN00_4cf55b6e_Rx, /ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_MotorModeReq_oTST_MotorCmd_oCAN00_b1a12c3a_Rx] */
  /*     1 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_CRC_oSCDM_BrkCmd_oCAN00_e4b6f0d4_Rx, /ActiveEcuC/Com/ComConfig/SG_G_TstCmd_oTST_MotorCmd_oCAN00_3da5d58c_Rx/TST_OutputEnable_oTST_MotorCmd_oCAN00_c364d409_Rx] */
  /*     2 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_ModeReq_oSCDM_BrkCmd_oCAN00_d071aa1e_Rx] */
  /*     3 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_ParkReqVld_oSCDM_BrkCmd_oCAN00_e1584832_Rx] */
  /*     4 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_ParkReq_oSCDM_BrkCmd_oCAN00_784172ee_Rx] */
  /*     5 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_BrkCmd_oSCDM_BrkCmd_oCAN00_660e8be3_Rx/SCDM_RC_oSCDM_BrkCmd_oCAN00_2e113c23_Rx] */

#define COM_STOP_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_TransmitRequest
**********************************************************************************************************************/
/** 
  \var    Com_TransmitRequest
  \brief  Transmit request flag used for decoupled Tx I-PDU tranmission.
*/ 
#define COM_START_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
VAR(Com_TransmitRequestUType, COM_VAR_NO_INIT) Com_TransmitRequest;  /* PRQA S 0759, 1514, 1533 */  /* MD_CSL_Union, MD_CSL_ObjectOnlyAccessedOnce, MD_CSL_ObjectOnlyAccessedOnce */
  /* Index        Referable Keys */
  /*     0 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*     1 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*     2 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */

#define COM_STOP_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_TxBuffer
**********************************************************************************************************************/
/** 
  \var    Com_TxBuffer
  \brief  Shared uint8 buffer for Tx I-PDUs and ComSignalGroup shadow buffer.
*/ 
#define COM_START_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
VAR(Com_TxBufferType, COM_VAR_NO_INIT) Com_TxBuffer[268];  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
  /* Index        Referable Keys */
  /*     0 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_TempSns_oEMB_CondFault_oCAN00_770c82aa_TxSigGrpInTxIPDU] */
  /*   ... */  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_TempSns_oEMB_CondFault_oCAN00_770c82aa_TxSigGrpInTxIPDU] */
  /*     2 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_TempSns_oEMB_CondFault_oCAN00_770c82aa_TxSigGrpInTxIPDU] */
  /*     3 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*     4 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrSup_oEMB_CondFault_oCAN00_abd306ca_TxSigGrpInTxIPDU] */
  /*   ... */  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrSup_oEMB_CondFault_oCAN00_abd306ca_TxSigGrpInTxIPDU] */
  /*     7 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrSup_oEMB_CondFault_oCAN00_abd306ca_TxSigGrpInTxIPDU] */
  /*     8 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_TxSigGrpInTxIPDU] */
  /*     9 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_TxSigGrpInTxIPDU] */
  /*    10 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_TxSigGrpInTxIPDU] */
  /*    11 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_TxSigGrpInTxIPDU] */
  /*    12 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvReg_oEMB_CondFault_oCAN00_cdc4c059_TxSigGrpInTxIPDU] */
  /*   ... */  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvReg_oEMB_CondFault_oCAN00_cdc4c059_TxSigGrpInTxIPDU] */
  /*    14 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvReg_oEMB_CondFault_oCAN00_cdc4c059_TxSigGrpInTxIPDU] */
  /*    15 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx] */
  /*    16 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_TxSigGrpInTxIPDU] */
  /*   ... */  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_TxSigGrpInTxIPDU] */
  /*    22 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_TxSigGrpInTxIPDU] */
  /*    23 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx] */
  /*    24 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_TxSigGrpInTxIPDU] */
  /*   ... */  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_TxSigGrpInTxIPDU] */
  /*    39 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_TxSigGrpInTxIPDU] */
  /*    40 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_TxSigGrpInTxIPDU] */
  /*    41 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgTemp_oEMB_Dbg_oCAN00_99ab2699_TxSigGrpInTxIPDU] */
  /*   ... */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgTemp_oEMB_Dbg_oCAN00_99ab2699_TxSigGrpInTxIPDU] */
  /*    43 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgTemp_oEMB_Dbg_oCAN00_99ab2699_TxSigGrpInTxIPDU] */
  /*    44 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_TxSigGrpInTxIPDU] */
  /*   ... */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_TxSigGrpInTxIPDU] */
  /*    47 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_TxSigGrpInTxIPDU] */
  /*    48 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_TxSigGrpInTxIPDU] */
  /*   ... */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_TxSigGrpInTxIPDU] */
  /*    51 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_TxSigGrpInTxIPDU] */
  /*    52 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_TxSigGrpInTxIPDU] */
  /*   ... */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_TxSigGrpInTxIPDU] */
  /*    57 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_TxSigGrpInTxIPDU] */
  /*    58 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_TxSigGrpInTxIPDU] */
  /*   ... */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_TxSigGrpInTxIPDU] */
  /*    66 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_TxSigGrpInTxIPDU] */
  /*    67 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_TxSigGrpInTxIPDU] */
  /*   ... */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_TxSigGrpInTxIPDU] */
  /*    70 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_TxSigGrpInTxIPDU] */
  /*    71 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_TxSigGrpInTxIPDU] */
  /*   ... */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_TxSigGrpInTxIPDU] */
  /*    74 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_TxSigGrpInTxIPDU] */
  /*    75 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_TxSigGrpInTxIPDU] */
  /*   ... */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_TxSigGrpInTxIPDU] */
  /*    82 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_TxSigGrpInTxIPDU, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_TxSigGrpInTxIPDU] */
  /*    83 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_TxSigGrpInTxIPDU] */
  /*   ... */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_TxSigGrpInTxIPDU] */
  /*    87 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_TxSigGrpInTxIPDU] */
  /* Index        Referable Keys */
  /*    88 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgSupply_oEMB_Dbg_oCAN00_54b3eea4_TxSigGrpInTxIPDU] */
  /*   ... */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgSupply_oEMB_Dbg_oCAN00_54b3eea4_TxSigGrpInTxIPDU] */
  /*    91 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgSupply_oEMB_Dbg_oCAN00_54b3eea4_TxSigGrpInTxIPDU] */
  /*    92 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGap_oEMB_Dbg_oCAN00_f9f1a3db_TxSigGrpInTxIPDU] */
  /*   ... */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGap_oEMB_Dbg_oCAN00_f9f1a3db_TxSigGrpInTxIPDU] */
  /*    95 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGap_oEMB_Dbg_oCAN00_f9f1a3db_TxSigGrpInTxIPDU] */
  /*    96 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*   ... */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*   103 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx] */
  /*   104 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx/EMB_Dbg_TargetIq_oEMB_Dbg_oCAN00_f1be12f4_Tx] */
  /*   105 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx/EMB_Dbg_ActualIq_oEMB_Dbg_oCAN00_02bfc19f_Tx] */
  /*   106 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx/EMB_Dbg_TargetId_oEMB_Dbg_oCAN00_12416705_Tx] */
  /*   107 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx/EMB_Dbg_ActualId_oEMB_Dbg_oCAN00_e140b46e_Tx] */
  /*   108 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx/EMB_Dbg_Uq_oEMB_Dbg_oCAN00_a334e541_Tx] */
  /*   109 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgElec_oEMB_Dbg_oCAN00_91d347d2_Tx/EMB_Dbg_Ud_oEMB_Dbg_oCAN00_40cb90b0_Tx] */
  /*   110 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_parkMotor_OpenFault_oEMB_Dbg_oCAN00_fd396cb4_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_parkMotor_ShortBatFault_oEMB_Dbg_oCAN00_8ed87bdc_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_parkMotor_ShortGNDFault_oEMB_Dbg_oCAN00_33768f36_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_parkMotor_VDSFault_oEMB_Dbg_oCAN00_8229a3a6_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_parkMotor_WorkOpenFault_oEMB_Dbg_oCAN00_c103329a_Tx] */
  /*   111 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx] */
  /*   ... */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx] */
  /*   117 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx] */
  /*   118 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_POWER_FAULT_oEMB_Dbg_oCAN00_2f32c3b5_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_OVTEMP_FAULT_oEMB_Dbg_oCAN00_d9dab07a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_FAULT_oEMB_Dbg_oCAN00_54dfa360_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_STUCK_FAULT_oEMB_Dbg_oCAN00_2b692ef9_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PARK_MOTOR_FAULT_oEMB_Dbg_oCAN00_3aeace0e_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FAULT_oEMB_Dbg_oCAN00_f6c47b25_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_BLDC_FAULT_oEMB_Dbg_oCAN00_04a79c56_Tx] */
  /*   119 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_GATEDRV_SHT_BAT_FAULT_oEMB_Dbg_oCAN00_c19cc42a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_MOTOR_OVTEMP_FAULT_oEMB_Dbg_oCAN00_93121899_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PDB_SEQUENCE_FAULT_oEMB_Dbg_oCAN00_acb12793_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_POWER_OV_FAULT_oEMB_Dbg_oCAN00_1dfe365f_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_MCU_OVTEMP_FAULT_oEMB_Dbg_oCAN00_cd9cae0b_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_MOS_OVTEMP_FAULT_oEMB_Dbg_oCAN00_087e01f7_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_GATEDRV_UV_FAULT_oEMB_Dbg_oCAN00_06553397_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_POWER_UV_FAULT_oEMB_Dbg_oCAN00_69a3b9d3_Tx] */
  /*   120 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_GATEDRV_SHT_GND_FAULT_oEMB_Dbg_oCAN00_7dcd935a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_CRC_FAULT_oEMB_Dbg_oCAN00_abe01dec_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_GATEDRV_VGS_FAULT_oEMB_Dbg_oCAN00_3f7f36e3_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_VALUE_INVALID_FLT_oEMB_Dbg_oCAN00_eaaaf689_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_CALI_FAULT_oEMB_Dbg_oCAN00_51140b47_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_GATEDRV_SEN_OC_FAULT_oEMB_Dbg_oCAN00_66bcf8f5_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_TOUCHPOINT_FAULT_oEMB_Dbg_oCAN00_e67d9cb4_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_GATEDRV_VDS_FAULT_oEMB_Dbg_oCAN00_67619fcb_Tx] */
  /*   121 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PARK_MOTOR_SHORT_BAT_FLT_oEMB_Dbg_oCAN00_f0a3a202_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PARK_MOTOR_SHORT_GND_FLT_oEMB_Dbg_oCAN00_fcf2e3e9_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PARK_MOTOR_OPEN_FAULT_oEMB_Dbg_oCAN00_c03441d2_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PARK_FAULT_oEMB_Dbg_oCAN00_066dab48_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_UNPARK_FAULT_oEMB_Dbg_oCAN00_6ace5a21_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_RELEASE_TIMEOUT_FLT_oEMB_Dbg_oCAN00_67ec425b_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_APPLY_TIMEOUT_FLT_oEMB_Dbg_oCAN00_e47ad1b8_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_FORCE_ZERO_SIGNAL_FAULT_oEMB_Dbg_oCAN00_f6e6e607_Tx] */
  /*   122 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_SCREW_STUCK_FAULT_oEMB_Dbg_oCAN00_ff7553a0_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgFlt_oEMB_Dbg_oCAN00_aeb0cba7_Tx/EMB_Dbg_PARK_MOTOR_OC_FAULT_oEMB_Dbg_oCAN00_730ece1b_Tx] */
  /*   123 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx/EMB_Dbg_Target_Force_oEMB_Dbg_oCAN00_394ec5fd_Tx] */
  /*   124 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx/EMB_Dbg_Target_Force_oEMB_Dbg_oCAN00_394ec5fd_Tx] */
  /*   125 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx/EMB_Dbg_ActualForce_oEMB_Dbg_oCAN00_fc6d5d3e_Tx] */
  /*   126 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx/EMB_Dbg_ActualForce_oEMB_Dbg_oCAN00_fc6d5d3e_Tx] */
  /*   127 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx] */
  /*   ... */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx] */
  /*   141 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx] */
  /*   142 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx/EMB_Dbg_ForceSensorAlive_Cnt_oEMB_Dbg_oCAN00_55b6c059_Tx] */
  /*   143 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx/EMB_Dbg_ForceSensorAlive_Cnt_oEMB_Dbg_oCAN00_55b6c059_Tx] */
  /*   144 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx/EMB_Dbg_ForceSensorCRC_Cnt_oEMB_Dbg_oCAN00_a413e4b4_Tx] */
  /*   145 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgForce_oEMB_Dbg_oCAN00_f524cebe_Tx/EMB_Dbg_ForceSensorCRC_Cnt_oEMB_Dbg_oCAN00_a413e4b4_Tx] */
  /*   146 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgGap_oEMB_Dbg_oCAN00_f9f1a3db_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGap_oEMB_Dbg_oCAN00_f9f1a3db_Tx/EMB_Dbg_Target_Gap_oEMB_Dbg_oCAN00_831cdd01_Tx] */
  /*   147 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgGap_oEMB_Dbg_oCAN00_f9f1a3db_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGap_oEMB_Dbg_oCAN00_f9f1a3db_Tx/EMB_Dbg_Target_Gap_oEMB_Dbg_oCAN00_831cdd01_Tx] */
  /*   148 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgGap_oEMB_Dbg_oCAN00_f9f1a3db_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGap_oEMB_Dbg_oCAN00_f9f1a3db_Tx/EMB_Dbg_TargetPosCal_oEMB_Dbg_oCAN00_7d82c65b_Tx] */
  /*   149 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgGap_oEMB_Dbg_oCAN00_f9f1a3db_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGap_oEMB_Dbg_oCAN00_f9f1a3db_Tx/EMB_Dbg_TargetPosCal_oEMB_Dbg_oCAN00_7d82c65b_Tx] */
  /*   150 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_Tx/EMB_Dbg_TLE9180_DiagA_Reg_oEMB_Dbg_oCAN00_acee238e_Tx] */
  /*   151 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_Tx/EMB_Dbg_TLE9180_DiagB_Reg_oEMB_Dbg_oCAN00_d7f0a16d_Tx] */
  /*   152 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_Tx/EMB_Dbg_TLE9180_DiagC_Reg_oEMB_Dbg_oCAN00_482a22f3_Tx] */
  /*   153 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgGateDrvReg_oEMB_Dbg_oCAN00_68fb18da_Tx/EMB_Dbg_TLE9180_Fault_Reg_oEMB_Dbg_oCAN00_3e9f25e3_Tx] */
  /*   154 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_TargetSpeed_oEMB_Dbg_oCAN00_efc5560c_Tx] */
  /*   155 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_TargetSpeed_oEMB_Dbg_oCAN00_efc5560c_Tx] */
  /*   156 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_ActualSpeed_oEMB_Dbg_oCAN00_7655d474_Tx] */
  /*   157 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_ActualSpeed_oEMB_Dbg_oCAN00_7655d474_Tx] */
  /*   158 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx] */
  /*   ... */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx] */
  /*   163 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx] */
  /* Index        Referable Keys */
  /*   164 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_TargetPos_oEMB_Dbg_oCAN00_e0689f4d_Tx] */
  /*   165 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_TargetPos_oEMB_Dbg_oCAN00_e0689f4d_Tx] */
  /*   166 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_ActualPos_oEMB_Dbg_oCAN00_3afb264e_Tx] */
  /*   167 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_ActualPos_oEMB_Dbg_oCAN00_3afb264e_Tx] */
  /*   168 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx] */
  /*   ... */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx] */
  /*   182 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx] */
  /*   183 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_WheelSpeed_oEMB_Dbg_oCAN00_50c870d8_Tx] */
  /*   184 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_WheelSpeed_oEMB_Dbg_oCAN00_50c870d8_Tx] */
  /*   185 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_WheelSpeed_Rpm_oEMB_Dbg_oCAN00_d00b6548_Tx] */
  /*   ... */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_WheelSpeed_Rpm_oEMB_Dbg_oCAN00_d00b6548_Tx] */
  /*   188 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgMech_oEMB_Dbg_oCAN00_69bda422_Tx/EMB_Dbg_WheelSpeed_Rpm_oEMB_Dbg_oCAN00_d00b6548_Tx] */
  /*   189 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx/EMB_Dbg_ID_oEMB_Dbg_oCAN00_5c328758_Tx] */
  /*   190 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*   ... */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*   210 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*   211 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx/EMB_Dbg_FaultCode_oEMB_Dbg_oCAN00_2a30c794_Tx] */
  /*   212 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*   ... */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*   219 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx] */
  /*   220 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx/EMB_Dbg_en_pmsm_st_oEMB_Dbg_oCAN00_b222c33f_Tx] */
  /*   221 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx/EMB_Dbg_en_working_mode_oEMB_Dbg_oCAN00_753da6f0_Tx] */
  /*   222 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx/EMB_Dbg_run_ctrl_oEMB_Dbg_oCAN00_044e68fe_Tx] */
  /*   223 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgState_oEMB_Dbg_oCAN00_9ece80f5_Tx/EMB_Dbg_park_mode_oEMB_Dbg_oCAN00_7092d14f_Tx] */
  /*   224 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgSupply_oEMB_Dbg_oCAN00_54b3eea4_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgSupply_oEMB_Dbg_oCAN00_54b3eea4_Tx/EMB_Dbg_KL15_Vol_oEMB_Dbg_oCAN00_f58ea731_Tx] */
  /*   225 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgSupply_oEMB_Dbg_oCAN00_54b3eea4_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgSupply_oEMB_Dbg_oCAN00_54b3eea4_Tx/EMB_Dbg_KL15_Vol_oEMB_Dbg_oCAN00_f58ea731_Tx] */
  /*   226 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgSupply_oEMB_Dbg_oCAN00_54b3eea4_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgSupply_oEMB_Dbg_oCAN00_54b3eea4_Tx/EMB_Dbg_KL30_Vol_oEMB_Dbg_oCAN00_56fde994_Tx] */
  /*   227 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgSupply_oEMB_Dbg_oCAN00_54b3eea4_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgSupply_oEMB_Dbg_oCAN00_54b3eea4_Tx/EMB_Dbg_KL30_Vol_oEMB_Dbg_oCAN00_56fde994_Tx] */
  /*   228 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgTemp_oEMB_Dbg_oCAN00_99ab2699_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgTemp_oEMB_Dbg_oCAN00_99ab2699_Tx/EMB_Dbg_MosTemp_oEMB_Dbg_oCAN00_34eafab9_Tx] */
  /*   229 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgTemp_oEMB_Dbg_oCAN00_99ab2699_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgTemp_oEMB_Dbg_oCAN00_99ab2699_Tx/EMB_Dbg_MCUTemp_oEMB_Dbg_oCAN00_3862fd64_Tx] */
  /*   230 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_DbgTemp_oEMB_Dbg_oCAN00_99ab2699_Tx, /ActiveEcuC/Com/ComConfig/SG_G_DbgTemp_oEMB_Dbg_oCAN00_99ab2699_Tx/EMB_Dbg_MotorTemp_oEMB_Dbg_oCAN00_62bbb512_Tx] */
  /*   231 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_VALUE_INVALID_FLT_oEMB_CondFault_oCAN00_6fa1310a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_ZERO_SIGNAL_FAULT_oEMB_CondFault_oCAN00_ef056eb1_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_CALI_FAULT_oEMB_CondFault_oCAN00_e47afd51_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_CRC_FAULT_oEMB_CondFault_oCAN00_6eb0d248_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_FAULT_oEMB_CondFault_oCAN00_96ea6444_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_APPLY_TIMEOUT_FLT_oEMB_CondFault_oCAN00_ffac8285_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_RELEASE_TIMEOUT_FLT_oEMB_CondFault_oCAN00_afa43dd5_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ForceFlt_oEMB_CondFault_oCAN00_736be6b8_Tx/EMB_FORCE_TOUCHPOINT_FAULT_oEMB_CondFault_oCAN00_ba2f6be9_Tx] */
  /*   232 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_BLDC_FAULT_oEMB_CondFault_oCAN00_01cdde7c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_GATEDRV_VGS_FAULT_oEMB_CondFault_oCAN00_31854015_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_GATEDRV_SHT_GND_FAULT_oEMB_CondFault_oCAN00_3f479f8a_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_MOTOR_OPEN_FAULT_oEMB_CondFault_oCAN00_cba213d1_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_GATEDRV_SEN_OC_FAULT_oEMB_CondFault_oCAN00_6fb78efe_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_GATEDRV_UV_FAULT_oEMB_CondFault_oCAN00_2d4e1554_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_GATEDRV_VDS_FAULT_oEMB_CondFault_oCAN00_7524650d_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvFlt_oEMB_CondFault_oCAN00_4ad14b24_Tx/EMB_GATEDRV_SHT_BAT_FAULT_oEMB_CondFault_oCAN00_01a3ee23_Tx] */
  /*   233 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_GateDrvReg_oEMB_CondFault_oCAN00_cdc4c059_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvReg_oEMB_CondFault_oCAN00_cdc4c059_Tx/EMB_TLE9180_DiagA_Reg_oEMB_CondFault_oCAN00_d746c40b_Tx] */
  /*   234 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_GateDrvReg_oEMB_CondFault_oCAN00_cdc4c059_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvReg_oEMB_CondFault_oCAN00_cdc4c059_Tx/EMB_TLE9180_DiagB_Reg_oEMB_CondFault_oCAN00_64d2e9c8_Tx] */
  /*   235 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_GateDrvReg_oEMB_CondFault_oCAN00_cdc4c059_Tx, /ActiveEcuC/Com/ComConfig/SG_G_GateDrvReg_oEMB_CondFault_oCAN00_cdc4c059_Tx/EMB_TLE9180_Fault_Reg_oEMB_CondFault_oCAN00_c1788648_Tx] */
  /*   236 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_ActualSpeed_oEMB_CtrlFbk_oCAN00_7c6eaab4_Tx] */
  /*   237 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_ActualSpeed_oEMB_CtrlFbk_oCAN00_7c6eaab4_Tx] */
  /*   238 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_ActualPos_oEMB_CtrlFbk_oCAN00_54f7828a_Tx] */
  /*   239 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_ActualPos_oEMB_CtrlFbk_oCAN00_54f7828a_Tx] */
  /*   240 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_ActualIq_oEMB_CtrlFbk_oCAN00_2b02953a_Tx] */
  /*   241 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_ActualIq_oEMB_CtrlFbk_oCAN00_2b02953a_Tx] */
  /*   242 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_ActualId_oEMB_CtrlFbk_oCAN00_edc500f3_Tx] */
  /*   243 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_ActualId_oEMB_CtrlFbk_oCAN00_edc500f3_Tx] */
  /*   244 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_Uq_oEMB_CtrlFbk_oCAN00_50600b8f_Tx] */
  /*   245 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_Uq_oEMB_CtrlFbk_oCAN00_50600b8f_Tx] */
  /*   246 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_Ud_oEMB_CtrlFbk_oCAN00_96a79e46_Tx] */
  /*   247 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_Ud_oEMB_CtrlFbk_oCAN00_96a79e46_Tx] */
  /*   248 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_Vbus_oEMB_CtrlFbk_oCAN00_742b9fdf_Tx] */
  /*   249 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_Vbus_oEMB_CtrlFbk_oCAN00_742b9fdf_Tx] */
  /* Index        Referable Keys */
  /*   250 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_ElectricAngle_oEMB_CtrlFbk_oCAN00_5672b2e6_Tx] */
  /*   251 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx, /ActiveEcuC/Com/ComConfig/SG_G_MotorFbk_oEMB_CtrlFbk_oCAN00_61288340_Tx/EMB_ElectricAngle_oEMB_CtrlFbk_oCAN00_5672b2e6_Tx] */
  /*   252 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_PDB_SEQUENCE_FAULT_oEMB_CondFault_oCAN00_419f332c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_PARK_MOTOR_OPEN_FAULT_oEMB_CondFault_oCAN00_08791168_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_PARK_FAULT_oEMB_CondFault_oCAN00_3164030d_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_STUCK_FAULT_oEMB_CondFault_oCAN00_824169c7_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_PARK_MOTOR_FAULT_oEMB_CondFault_oCAN00_cfe3840b_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_SCREW_STUCK_FAULT_oEMB_CondFault_oCAN00_1789b6ce_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_UNPARK_FAULT_oEMB_CondFault_oCAN00_c53f6959_Tx, /ActiveEcuC/Com/ComConfig/SG_G_ParkFlt_oEMB_CondFault_oCAN00_cc191d50_Tx/EMB_PARK_MOTOR_OC_FAULT_oEMB_CondFault_oCAN00_d73ba768_Tx] */
  /*   253 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_PwrSup_oEMB_CondFault_oCAN00_abd306ca_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrSup_oEMB_CondFault_oCAN00_abd306ca_Tx/EMB_KL15_Vol_oEMB_CondFault_oCAN00_226c1bb1_Tx] */
  /*   254 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_PwrSup_oEMB_CondFault_oCAN00_abd306ca_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrSup_oEMB_CondFault_oCAN00_abd306ca_Tx/EMB_KL15_Vol_oEMB_CondFault_oCAN00_226c1bb1_Tx] */
  /*   255 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_PwrSup_oEMB_CondFault_oCAN00_abd306ca_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrSup_oEMB_CondFault_oCAN00_abd306ca_Tx/EMB_KL30_Vol_oEMB_CondFault_oCAN00_2eca918f_Tx] */
  /*   256 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_PwrSup_oEMB_CondFault_oCAN00_abd306ca_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrSup_oEMB_CondFault_oCAN00_abd306ca_Tx/EMB_KL30_Vol_oEMB_CondFault_oCAN00_2eca918f_Tx] */
  /*   257 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_MOS_OVTEMP_FAULT_oEMB_CondFault_oCAN00_83f6f4dd_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_MOTOR_OVTEMP_FAULT_oEMB_CondFault_oCAN00_b39c2b5b_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_FAULT_oEMB_CondFault_oCAN00_d696b657_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_POWER_FAULT_oEMB_CondFault_oCAN00_319a80c1_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_OVTEMP_FAULT_oEMB_CondFault_oCAN00_d971ce92_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_POWER_OV_FAULT_oEMB_CondFault_oCAN00_b4178e6c_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_MCU_OVTEMP_FAULT_oEMB_CondFault_oCAN00_f8c3f8e0_Tx, /ActiveEcuC/Com/ComConfig/SG_G_PwrTempFlt_oEMB_CondFault_oCAN00_dba972a1_Tx/EMB_POWER_UV_FAULT_oEMB_CondFault_oCAN00_844c6a7f_Tx] */
  /*   258 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_ID_oEMB_CtrlFbk_oCAN00_4d7a44df_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_WorkingState_oEMB_CtrlFbk_oCAN00_3e87aae9_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_BrkVld_oEMB_CtrlFbk_oCAN00_6fa48735_Tx] */
  /*   259 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_ParkValid_oEMB_CtrlFbk_oCAN00_81682eaa_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_BrakingState_oEMB_CtrlFbk_oCAN00_3bfa4297_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_ParkingState_oEMB_CtrlFbk_oCAN00_d77d8c12_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_ForceValid_oEMB_CtrlFbk_oCAN00_d84f8d57_Tx] */
  /*   260 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_FaultCode_oEMB_CtrlFbk_oCAN00_80877f01_Tx] */
  /*   261 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_ActualForce_oEMB_CtrlFbk_oCAN00_7cd1e427_Tx] */
  /*   262 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_ActualForce_oEMB_CtrlFbk_oCAN00_7cd1e427_Tx] */
  /*   263 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_RC_oEMB_CtrlFbk_oCAN00_0d510386_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_SelfLearnState_oEMB_CtrlFbk_oCAN00_676d463c_Tx] */
  /*   264 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx, /ActiveEcuC/Com/ComConfig/SG_G_Status_oEMB_CtrlFbk_oCAN00_f0ebc3ac_Tx/EMB_CRC_oEMB_CtrlFbk_oCAN00_960942e9_Tx] */
  /*   265 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_TempSns_oEMB_CondFault_oCAN00_770c82aa_Tx, /ActiveEcuC/Com/ComConfig/SG_G_TempSns_oEMB_CondFault_oCAN00_770c82aa_Tx/EMB_MosTemp_oEMB_CondFault_oCAN00_600aea49_Tx] */
  /*   266 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_TempSns_oEMB_CondFault_oCAN00_770c82aa_Tx, /ActiveEcuC/Com/ComConfig/SG_G_TempSns_oEMB_CondFault_oCAN00_770c82aa_Tx/EMB_MCUTemp_oEMB_CondFault_oCAN00_5d7d5e18_Tx] */
  /*   267 */  /* [/ActiveEcuC/Com/ComConfig/SG_G_TempSns_oEMB_CondFault_oCAN00_770c82aa_Tx, /ActiveEcuC/Com/ComConfig/SG_G_TempSns_oEMB_CondFault_oCAN00_770c82aa_Tx/EMB_MotorTemp_oEMB_CondFault_oCAN00_9c53f5a0_Tx] */

#define COM_STOP_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_TxIPduGroupISRLockCounter
**********************************************************************************************************************/
#define COM_START_SEC_VAR_NO_INIT_16
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
VAR(Com_TxIPduGroupISRLockCounterUType, COM_VAR_NO_INIT) Com_TxIPduGroupISRLockCounter;  /* PRQA S 0759, 1514, 1533 */  /* MD_CSL_Union, MD_CSL_ObjectOnlyAccessedOnce, MD_CSL_ObjectOnlyAccessedOnce */
  /* Index        Referable Keys */
  /*     0 */  /* [noPartition] */

#define COM_STOP_SEC_VAR_NO_INIT_16
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_TxPduGrpActive
**********************************************************************************************************************/
/** 
  \var    Com_TxPduGrpActive
  \brief  Tx I-PDU based state (started/stopped) of the corresponding I-PDU-Group.
*/ 
#define COM_START_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
VAR(Com_TxPduGrpActiveType, COM_VAR_NO_INIT) Com_TxPduGrpActive[3];  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
  /* Index        Referable Keys */
  /*     0 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx, /ActiveEcuC/Com/ComConfig/MyECU_oCAN00_Tx_1ae5d671, ComMainFunctionTx] */
  /*     1 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx, /ActiveEcuC/Com/ComConfig/MyECU_oCAN00_Tx_1ae5d671, ComMainFunctionTx] */
  /*     2 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/MyECU_oCAN00_Tx_1ae5d671, ComMainFunctionTx] */

#define COM_STOP_SEC_VAR_NO_INIT_8
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_TxProcessingISRLockCounter
**********************************************************************************************************************/
#define COM_START_SEC_VAR_NO_INIT_16
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
VAR(Com_TxProcessingISRLockCounterUType, COM_VAR_NO_INIT) Com_TxProcessingISRLockCounter;  /* PRQA S 0759, 1514, 1533 */  /* MD_CSL_Union, MD_CSL_ObjectOnlyAccessedOnce, MD_CSL_ObjectOnlyAccessedOnce */
  /* Index        Referable Keys */
  /*     0 */  /* [ComMainFunctionTx] */

#define COM_STOP_SEC_VAR_NO_INIT_16
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */

/**********************************************************************************************************************
  Com_TxSduLength
**********************************************************************************************************************/
/** 
  \var    Com_TxSduLength
  \brief  This var Array contains the Com Ipdu Length.
*/ 
#define COM_START_SEC_VAR_NO_INIT_16
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */
VAR(Com_TxSduLengthType, COM_VAR_NO_INIT) Com_TxSduLength[3];  /* PRQA S 1514, 1533 */  /* MD_CSL_ObjectOnlyAccessedOnce */
  /* Index        Referable Keys */
  /*     0 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CondFault_oCAN00_8491370a_Tx, /ActiveEcuC/Com/ComConfig/MyECU_oCAN00_Tx_1ae5d671, ComMainFunctionTx] */
  /*     1 */  /* [/ActiveEcuC/Com/ComConfig/EMB_CtrlFbk_oCAN00_50cee938_Tx, /ActiveEcuC/Com/ComConfig/MyECU_oCAN00_Tx_1ae5d671, ComMainFunctionTx] */
  /*     2 */  /* [/ActiveEcuC/Com/ComConfig/EMB_Dbg_oCAN00_cf2eff9c_Tx, /ActiveEcuC/Com/ComConfig/MyECU_oCAN00_Tx_1ae5d671, ComMainFunctionTx] */

#define COM_STOP_SEC_VAR_NO_INIT_16
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_MemMap */
/*lint -restore */


/**********************************************************************************************************************
  CONFIGURATION CLASS: LINK
  SECTION: GLOBAL DATA
**********************************************************************************************************************/


/**********************************************************************************************************************
  LOCAL FUNCTION PROTOTYPES
**********************************************************************************************************************/

/**********************************************************************************************************************
  LOCAL FUNCTIONS
**********************************************************************************************************************/

/**********************************************************************************************************************
  GLOBAL FUNCTIONS
**********************************************************************************************************************/
/**********************************************************************************************************************
  CONFIGURATION CLASS: PRE_COMPILE
  SECTION: GLOBAL FUNCTIONS
**********************************************************************************************************************/

/**********************************************************************************************************************
  CONFIGURATION CLASS: LINK
  SECTION: GLOBAL FUNCTIONS
**********************************************************************************************************************/



#define COM_START_SEC_CODE
#include "MemMap.h"    /* PRQA S 5087 */        /* MD_MSR_MemMap */


/**********************************************************************************************************************
 * Com_MainFunctionRx_ComMainFunctionRx
 *********************************************************************************************************************/
 /*!
 * \internal
 * - call Com_MainFunctionRx with the id referencing this main function.
 * \endinternal
 *********************************************************************************************************************/
FUNC(void, COM_CODE) Com_MainFunctionRx_ComMainFunctionRx(void)
{
#if ((COM_EXISTS_DEFERRED_SIGNALPROCESSINGOFRXPDUINFO == STD_ON)||(COM_RXTOUTINFO == STD_ON))
  Com_MainFunctionRxStructIterType id = 0;
  Com_MainFunctionRxInternal(id);
#endif
}

/**********************************************************************************************************************
 * Com_MainFunctionTx_ComMainFunctionTx
 *********************************************************************************************************************/
 /*!
 * \internal
 * - call Com_MainFunctionTx with the id referencing this main function.
 * \endinternal
 *********************************************************************************************************************/
FUNC(void, COM_CODE) Com_MainFunctionTx_ComMainFunctionTx(void)
{
#if (COM_TXMODEINFO == STD_ON)
  Com_MainFunctionTxStructIterType id = 0;
  Com_MainFunctionTxInternal(id);
#endif
}

#define COM_STOP_SEC_CODE
#include "MemMap.h" /* PRQA S 5087 */   /* MD_MSR_MemMap */

/**********************************************************************************************************************
  END OF FILE: Com_Lcfg.c
**********************************************************************************************************************/

