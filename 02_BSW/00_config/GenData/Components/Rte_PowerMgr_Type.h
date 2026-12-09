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
 *             File:  Rte_PowerMgr_Type.h
 *           Config:  last364.dpa
 *      ECU-Project:  last364
 *
 *        Generator:  MICROSAR RTE Generator Version 4.29.0
 *                    RTE Core Version 1.29.0
 *          License:  CBD2200508
 *
 *      Description:  Application types header file for SW-C <PowerMgr>
 *********************************************************************************************************************/

/* double include prevention */
#ifndef RTE_POWERMGR_TYPE_H
# define RTE_POWERMGR_TYPE_H

# ifdef __cplusplus
extern "C"
{
# endif /* __cplusplus */

# include "Rte_Type.h"

# ifndef RTE_CORE

/**********************************************************************************************************************
 * DataType Symbol Redefinitions
 *********************************************************************************************************************/

#  define Tle9180_ov_Fault boolean

#  define Id_ref float32

#  define mos_TemperatureType mos1_TemperatureType

#  define OriginAngle uint16

#  define MotorMd uint8

/**********************************************************************************************************************
 * Range, Invalidation, Enumeration and Bit Field Definitions
 *********************************************************************************************************************/

#  define TST_MotorModeReq_adt_LowerLimit (0U)
#  define TST_MotorModeReq_adt_UpperLimit (7U)

#  define TST_TargetId_adt_LowerLimit (-128.0F)
#  define TST_TargetId_adt_UpperLimit (127.0F)

#  define TST_TargetIq_adt_LowerLimit (-128.0F)
#  define TST_TargetIq_adt_UpperLimit (127.0F)

#  define TST_TargetPos_adt_LowerLimit (-32768.0F)
#  define TST_TargetPos_adt_UpperLimit (32767.0F)

#  define TST_TargetSpeed_adt_LowerLimit (-32768.0F)
#  define TST_TargetSpeed_adt_UpperLimit (32767.0F)

#  define InvalidValue_mos1_TemperatureType (0.0F)

#  define EMB_ActualId_adt_LowerLimit (-32768)
#  define EMB_ActualId_adt_UpperLimit (32767)

#  define EMB_ActualIq_adt_LowerLimit (-32768)
#  define EMB_ActualIq_adt_UpperLimit (32767)

#  define EMB_ActualPos_adt_LowerLimit (-32768)
#  define EMB_ActualPos_adt_UpperLimit (32767)

#  define EMB_ActualSpeed_adt_LowerLimit (-32768)
#  define EMB_ActualSpeed_adt_UpperLimit (32767)

#  define EMB_ElectricAngle_adt_LowerLimit (-32768)
#  define EMB_ElectricAngle_adt_UpperLimit (32767)

#  define EMB_Ud_adt_LowerLimit (-32768)
#  define EMB_Ud_adt_UpperLimit (32767)

#  define EMB_Uq_adt_LowerLimit (-32768)
#  define EMB_Uq_adt_UpperLimit (32767)

#  define TST_TargetPos_adt_LowerLimit (-32768)
#  define TST_TargetPos_adt_UpperLimit (32767)

#  define TST_TargetSpeed_adt_LowerLimit (-32768)
#  define TST_TargetSpeed_adt_UpperLimit (32767)

#  define TST_TargetId_adt_LowerLimit (-128)
#  define TST_TargetId_adt_UpperLimit (127)

#  define TST_TargetIq_adt_LowerLimit (-128)
#  define TST_TargetIq_adt_UpperLimit (127)

#  define EMB_Dbg_KL15_Vol_adt_LowerLimit (0U)
#  define EMB_Dbg_KL15_Vol_adt_UpperLimit (65535U)

#  define EMB_Dbg_KL30_Vol_adt_LowerLimit (0U)
#  define EMB_Dbg_KL30_Vol_adt_UpperLimit (65535U)

#  define EMB_Vbus_adt_LowerLimit (0U)
#  define EMB_Vbus_adt_UpperLimit (65535U)

#  define InvalidValue_uint16 (0U)

#  ifndef COMM_NO_COMMUNICATION
#   define COMM_NO_COMMUNICATION (0U)
#  endif

#  ifndef COMM_SILENT_COMMUNICATION
#   define COMM_SILENT_COMMUNICATION (1U)
#  endif

#  ifndef COMM_FULL_COMMUNICATION
#   define COMM_FULL_COMMUNICATION (2U)
#  endif

#  define TST_MotorModeReq_adt_LowerLimit (0U)
#  define TST_MotorModeReq_adt_UpperLimit (7U)

#  define EMB_Dbg_MCUTemp_adt_LowerLimit (0U)
#  define EMB_Dbg_MCUTemp_adt_UpperLimit (255U)

#  define EMB_Dbg_MosTemp_adt_LowerLimit (0U)
#  define EMB_Dbg_MosTemp_adt_UpperLimit (255U)

#  define EMB_Dbg_MotorTemp_adt_LowerLimit (0U)
#  define EMB_Dbg_MotorTemp_adt_UpperLimit (255U)

#  define EMB_MCUTemp_adt_LowerLimit (0U)
#  define EMB_MCUTemp_adt_UpperLimit (255U)

#  define EMB_MosTemp_adt_LowerLimit (0U)
#  define EMB_MosTemp_adt_UpperLimit (255U)

#  define EMB_MotorTemp_adt_LowerLimit (0U)
#  define EMB_MotorTemp_adt_UpperLimit (255U)

#  ifndef Cx00_Idle
#   define Cx00_Idle (0U)
#  endif

#  ifndef Cx01_Stop
#   define Cx01_Stop (1U)
#  endif

#  ifndef Cx02_FocSpeed
#   define Cx02_FocSpeed (2U)
#  endif

#  ifndef Cx03_FocCurrent
#   define Cx03_FocCurrent (3U)
#  endif

#  ifndef Cx04_OpenLoop
#   define Cx04_OpenLoop (4U)
#  endif

#  ifndef Cx05_Calibration
#   define Cx05_Calibration (5U)
#  endif

#  ifndef Cx06_CalibrationErase
#   define Cx06_CalibrationErase (6U)
#  endif

#  ifndef Cx07_CalibrationSave
#   define Cx07_CalibrationSave (7U)
#  endif

# endif /* RTE_CORE */

# ifdef __cplusplus
} /* extern "C" */
# endif /* __cplusplus */

#endif /* RTE_POWERMGR_TYPE_H */
