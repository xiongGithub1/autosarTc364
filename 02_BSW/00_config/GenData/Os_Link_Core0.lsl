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
 *              File: Os_Link_Core0.lsl
 *   Generation Time: 2026-11-26 15:41:36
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
 *  CODE SECTIONS
 *********************************************************************************************************************/

#if defined ( OS_LINK_INTVEC_CODE )
if (exists(".text.OS_INTVEC_CORE0_CODE"))
{
  group OS_INTVEC_CORE0_CODE_GROUP(align=8192)
  {
    select "[.]text.OS_INTVEC_CORE0_CODE";
  }
  "_OS_INTVEC_CORE0_CODE_START" = "_lc_gb_OS_INTVEC_CORE0_CODE_GROUP";
  "_OS_INTVEC_CORE0_CODE_END" = "_lc_ge_OS_INTVEC_CORE0_CODE_GROUP" - 1;
  "_OS_INTVEC_CORE0_CODE_LIMIT" = "_lc_ge_OS_INTVEC_CORE0_CODE_GROUP";
}
else
{
  "_OS_INTVEC_CORE0_CODE_START" = 0;
  "_OS_INTVEC_CORE0_CODE_END" = 0;
  "_OS_INTVEC_CORE0_CODE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_EXCVEC_CODE )
if (exists(".text.OS_EXCVEC_CORE0_CODE"))
{
  group OS_EXCVEC_CORE0_CODE_GROUP(align=256)
  {
    select "[.]text.OS_EXCVEC_CORE0_CODE";
  }
  "_OS_EXCVEC_CORE0_CODE_START" = "_lc_gb_OS_EXCVEC_CORE0_CODE_GROUP";
  "_OS_EXCVEC_CORE0_CODE_END" = "_lc_ge_OS_EXCVEC_CORE0_CODE_GROUP" - 1;
  "_OS_EXCVEC_CORE0_CODE_LIMIT" = "_lc_ge_OS_EXCVEC_CORE0_CODE_GROUP";
}
else
{
  "_OS_EXCVEC_CORE0_CODE_START" = 0;
  "_OS_EXCVEC_CORE0_CODE_END" = 0;
  "_OS_EXCVEC_CORE0_CODE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CALLOUT_CODE )
if (exists(".text.OS_ADC1SR0_ISR_CODE"))
{
  group OS_ADC1SR0_ISR_CODE_GROUP(align=8)
  {
    select "[.]text.OS_ADC1SR0_ISR_CODE";
  }
  "_OS_ADC1SR0_ISR_CODE_START" = "_lc_gb_OS_ADC1SR0_ISR_CODE_GROUP";
  "_OS_ADC1SR0_ISR_CODE_END" = "_lc_ge_OS_ADC1SR0_ISR_CODE_GROUP" - 1;
  "_OS_ADC1SR0_ISR_CODE_LIMIT" = "_lc_ge_OS_ADC1SR0_ISR_CODE_GROUP";
}
else
{
  "_OS_ADC1SR0_ISR_CODE_START" = 0;
  "_OS_ADC1SR0_ISR_CODE_END" = 0;
  "_OS_ADC1SR0_ISR_CODE_LIMIT" = 0;
}
if (exists(".text.OS_ADC8SR0_ISR_CODE"))
{
  group OS_ADC8SR0_ISR_CODE_GROUP(align=8)
  {
    select "[.]text.OS_ADC8SR0_ISR_CODE";
  }
  "_OS_ADC8SR0_ISR_CODE_START" = "_lc_gb_OS_ADC8SR0_ISR_CODE_GROUP";
  "_OS_ADC8SR0_ISR_CODE_END" = "_lc_ge_OS_ADC8SR0_ISR_CODE_GROUP" - 1;
  "_OS_ADC8SR0_ISR_CODE_LIMIT" = "_lc_ge_OS_ADC8SR0_ISR_CODE_GROUP";
}
else
{
  "_OS_ADC8SR0_ISR_CODE_START" = 0;
  "_OS_ADC8SR0_ISR_CODE_END" = 0;
  "_OS_ADC8SR0_ISR_CODE_LIMIT" = 0;
}
if (exists(".text.OS_ASCLIN0ERR_ISR_CODE"))
{
  group OS_ASCLIN0ERR_ISR_CODE_GROUP(align=8)
  {
    select "[.]text.OS_ASCLIN0ERR_ISR_CODE";
  }
  "_OS_ASCLIN0ERR_ISR_CODE_START" = "_lc_gb_OS_ASCLIN0ERR_ISR_CODE_GROUP";
  "_OS_ASCLIN0ERR_ISR_CODE_END" = "_lc_ge_OS_ASCLIN0ERR_ISR_CODE_GROUP" - 1;
  "_OS_ASCLIN0ERR_ISR_CODE_LIMIT" = "_lc_ge_OS_ASCLIN0ERR_ISR_CODE_GROUP";
}
else
{
  "_OS_ASCLIN0ERR_ISR_CODE_START" = 0;
  "_OS_ASCLIN0ERR_ISR_CODE_END" = 0;
  "_OS_ASCLIN0ERR_ISR_CODE_LIMIT" = 0;
}
if (exists(".text.OS_ASCLIN0RX_ISR_CODE"))
{
  group OS_ASCLIN0RX_ISR_CODE_GROUP(align=8)
  {
    select "[.]text.OS_ASCLIN0RX_ISR_CODE";
  }
  "_OS_ASCLIN0RX_ISR_CODE_START" = "_lc_gb_OS_ASCLIN0RX_ISR_CODE_GROUP";
  "_OS_ASCLIN0RX_ISR_CODE_END" = "_lc_ge_OS_ASCLIN0RX_ISR_CODE_GROUP" - 1;
  "_OS_ASCLIN0RX_ISR_CODE_LIMIT" = "_lc_ge_OS_ASCLIN0RX_ISR_CODE_GROUP";
}
else
{
  "_OS_ASCLIN0RX_ISR_CODE_START" = 0;
  "_OS_ASCLIN0RX_ISR_CODE_END" = 0;
  "_OS_ASCLIN0RX_ISR_CODE_LIMIT" = 0;
}
if (exists(".text.OS_ASCLIN0TX_ISR_CODE"))
{
  group OS_ASCLIN0TX_ISR_CODE_GROUP(align=8)
  {
    select "[.]text.OS_ASCLIN0TX_ISR_CODE";
  }
  "_OS_ASCLIN0TX_ISR_CODE_START" = "_lc_gb_OS_ASCLIN0TX_ISR_CODE_GROUP";
  "_OS_ASCLIN0TX_ISR_CODE_END" = "_lc_ge_OS_ASCLIN0TX_ISR_CODE_GROUP" - 1;
  "_OS_ASCLIN0TX_ISR_CODE_LIMIT" = "_lc_ge_OS_ASCLIN0TX_ISR_CODE_GROUP";
}
else
{
  "_OS_ASCLIN0TX_ISR_CODE_START" = 0;
  "_OS_ASCLIN0TX_ISR_CODE_END" = 0;
  "_OS_ASCLIN0TX_ISR_CODE_LIMIT" = 0;
}
if (exists(".text.OS_Appl_Task_5ms_CODE"))
{
  group OS_Appl_Task_5ms_CODE_GROUP(align=8)
  {
    select "[.]text.OS_Appl_Task_5ms_CODE";
  }
  "_OS_Appl_Task_5ms_CODE_START" = "_lc_gb_OS_Appl_Task_5ms_CODE_GROUP";
  "_OS_Appl_Task_5ms_CODE_END" = "_lc_ge_OS_Appl_Task_5ms_CODE_GROUP" - 1;
  "_OS_Appl_Task_5ms_CODE_LIMIT" = "_lc_ge_OS_Appl_Task_5ms_CODE_GROUP";
}
else
{
  "_OS_Appl_Task_5ms_CODE_START" = 0;
  "_OS_Appl_Task_5ms_CODE_END" = 0;
  "_OS_Appl_Task_5ms_CODE_LIMIT" = 0;
}
if (exists(".text.OS_BSW_Task_10ms_CODE"))
{
  group OS_BSW_Task_10ms_CODE_GROUP(align=8)
  {
    select "[.]text.OS_BSW_Task_10ms_CODE";
  }
  "_OS_BSW_Task_10ms_CODE_START" = "_lc_gb_OS_BSW_Task_10ms_CODE_GROUP";
  "_OS_BSW_Task_10ms_CODE_END" = "_lc_ge_OS_BSW_Task_10ms_CODE_GROUP" - 1;
  "_OS_BSW_Task_10ms_CODE_LIMIT" = "_lc_ge_OS_BSW_Task_10ms_CODE_GROUP";
}
else
{
  "_OS_BSW_Task_10ms_CODE_START" = 0;
  "_OS_BSW_Task_10ms_CODE_END" = 0;
  "_OS_BSW_Task_10ms_CODE_LIMIT" = 0;
}
if (exists(".text.OS_BSW_Task_5ms_CODE"))
{
  group OS_BSW_Task_5ms_CODE_GROUP(align=8)
  {
    select "[.]text.OS_BSW_Task_5ms_CODE";
  }
  "_OS_BSW_Task_5ms_CODE_START" = "_lc_gb_OS_BSW_Task_5ms_CODE_GROUP";
  "_OS_BSW_Task_5ms_CODE_END" = "_lc_ge_OS_BSW_Task_5ms_CODE_GROUP" - 1;
  "_OS_BSW_Task_5ms_CODE_LIMIT" = "_lc_ge_OS_BSW_Task_5ms_CODE_GROUP";
}
else
{
  "_OS_BSW_Task_5ms_CODE_START" = 0;
  "_OS_BSW_Task_5ms_CODE_END" = 0;
  "_OS_BSW_Task_5ms_CODE_LIMIT" = 0;
}
if (exists(".text.OS_BrsMainBackgroundTask_CODE"))
{
  group OS_BrsMainBackgroundTask_CODE_GROUP(align=8)
  {
    select "[.]text.OS_BrsMainBackgroundTask_CODE";
  }
  "_OS_BrsMainBackgroundTask_CODE_START" = "_lc_gb_OS_BrsMainBackgroundTask_CODE_GROUP";
  "_OS_BrsMainBackgroundTask_CODE_END" = "_lc_ge_OS_BrsMainBackgroundTask_CODE_GROUP" - 1;
  "_OS_BrsMainBackgroundTask_CODE_LIMIT" = "_lc_ge_OS_BrsMainBackgroundTask_CODE_GROUP";
}
else
{
  "_OS_BrsMainBackgroundTask_CODE_START" = 0;
  "_OS_BrsMainBackgroundTask_CODE_END" = 0;
  "_OS_BrsMainBackgroundTask_CODE_LIMIT" = 0;
}
if (exists(".text.OS_BrsMainTask_CODE"))
{
  group OS_BrsMainTask_CODE_GROUP(align=8)
  {
    select "[.]text.OS_BrsMainTask_CODE";
  }
  "_OS_BrsMainTask_CODE_START" = "_lc_gb_OS_BrsMainTask_CODE_GROUP";
  "_OS_BrsMainTask_CODE_END" = "_lc_ge_OS_BrsMainTask_CODE_GROUP" - 1;
  "_OS_BrsMainTask_CODE_LIMIT" = "_lc_ge_OS_BrsMainTask_CODE_GROUP";
}
else
{
  "_OS_BrsMainTask_CODE_START" = 0;
  "_OS_BrsMainTask_CODE_END" = 0;
  "_OS_BrsMainTask_CODE_LIMIT" = 0;
}
if (exists(".text.OS_CanIsr_0_CODE"))
{
  group OS_CanIsr_0_CODE_GROUP(align=8)
  {
    select "[.]text.OS_CanIsr_0_CODE";
  }
  "_OS_CanIsr_0_CODE_START" = "_lc_gb_OS_CanIsr_0_CODE_GROUP";
  "_OS_CanIsr_0_CODE_END" = "_lc_ge_OS_CanIsr_0_CODE_GROUP" - 1;
  "_OS_CanIsr_0_CODE_LIMIT" = "_lc_ge_OS_CanIsr_0_CODE_GROUP";
}
else
{
  "_OS_CanIsr_0_CODE_START" = 0;
  "_OS_CanIsr_0_CODE_END" = 0;
  "_OS_CanIsr_0_CODE_LIMIT" = 0;
}
if (exists(".text.OS_Default_Appl_Init_Task_CODE"))
{
  group OS_Default_Appl_Init_Task_CODE_GROUP(align=8)
  {
    select "[.]text.OS_Default_Appl_Init_Task_CODE";
  }
  "_OS_Default_Appl_Init_Task_CODE_START" = "_lc_gb_OS_Default_Appl_Init_Task_CODE_GROUP";
  "_OS_Default_Appl_Init_Task_CODE_END" = "_lc_ge_OS_Default_Appl_Init_Task_CODE_GROUP" - 1;
  "_OS_Default_Appl_Init_Task_CODE_LIMIT" = "_lc_ge_OS_Default_Appl_Init_Task_CODE_GROUP";
}
else
{
  "_OS_Default_Appl_Init_Task_CODE_START" = 0;
  "_OS_Default_Appl_Init_Task_CODE_END" = 0;
  "_OS_Default_Appl_Init_Task_CODE_LIMIT" = 0;
}
if (exists(".text.OS_Default_Init_Task_CODE"))
{
  group OS_Default_Init_Task_CODE_GROUP(align=8)
  {
    select "[.]text.OS_Default_Init_Task_CODE";
  }
  "_OS_Default_Init_Task_CODE_START" = "_lc_gb_OS_Default_Init_Task_CODE_GROUP";
  "_OS_Default_Init_Task_CODE_END" = "_lc_ge_OS_Default_Init_Task_CODE_GROUP" - 1;
  "_OS_Default_Init_Task_CODE_LIMIT" = "_lc_ge_OS_Default_Init_Task_CODE_GROUP";
}
else
{
  "_OS_Default_Init_Task_CODE_START" = 0;
  "_OS_Default_Init_Task_CODE_END" = 0;
  "_OS_Default_Init_Task_CODE_LIMIT" = 0;
}
if (exists(".text.OS_Default_Init_Task_Trusted_CODE"))
{
  group OS_Default_Init_Task_Trusted_CODE_GROUP(align=8)
  {
    select "[.]text.OS_Default_Init_Task_Trusted_CODE";
  }
  "_OS_Default_Init_Task_Trusted_CODE_START" = "_lc_gb_OS_Default_Init_Task_Trusted_CODE_GROUP";
  "_OS_Default_Init_Task_Trusted_CODE_END" = "_lc_ge_OS_Default_Init_Task_Trusted_CODE_GROUP" - 1;
  "_OS_Default_Init_Task_Trusted_CODE_LIMIT" = "_lc_ge_OS_Default_Init_Task_Trusted_CODE_GROUP";
}
else
{
  "_OS_Default_Init_Task_Trusted_CODE_START" = 0;
  "_OS_Default_Init_Task_Trusted_CODE_END" = 0;
  "_OS_Default_Init_Task_Trusted_CODE_LIMIT" = 0;
}
#endif

#ifdef OS_LINK_INTVEC_CODE
# undef OS_LINK_INTVEC_CODE
#endif

#ifdef OS_LINK_EXCVEC_CODE
# undef OS_LINK_EXCVEC_CODE
#endif

#ifdef OS_LINK_CALLOUT_CODE
# undef OS_LINK_CALLOUT_CODE
#endif


/**********************************************************************************************************************
 *  CONST SECTIONS
 *********************************************************************************************************************/

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_KERNEL ) || defined ( OS_LINK_CONST_KERNEL_FAR )
if (exists(".rodata.OS_CORE0_CONST"))
{
  group OS_CORE0_CONST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]rodata.OS_CORE0_CONST";
  }
  "_OS_CORE0_CONST_START" = "_lc_gb_OS_CORE0_CONST_GROUP";
  "_OS_CORE0_CONST_END" = "_lc_ge_OS_CORE0_CONST_GROUP" - 1;
  "_OS_CORE0_CONST_LIMIT" = "_lc_ge_OS_CORE0_CONST_GROUP";
}
else
{
  "_OS_CORE0_CONST_START" = 0;
  "_OS_CORE0_CONST_END" = 0;
  "_OS_CORE0_CONST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_KERNEL ) || defined ( OS_LINK_CONST_KERNEL_NEAR )
if (exists(".zrodata.OS_CORE0_CONST_FAST"))
{
  group OS_CORE0_CONST_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]zrodata.OS_CORE0_CONST_FAST";
  }
  "_OS_CORE0_CONST_FAST_START" = "_lc_gb_OS_CORE0_CONST_FAST_GROUP";
  "_OS_CORE0_CONST_FAST_END" = "_lc_ge_OS_CORE0_CONST_FAST_GROUP" - 1;
  "_OS_CORE0_CONST_FAST_LIMIT" = "_lc_ge_OS_CORE0_CONST_FAST_GROUP";
}
else
{
  "_OS_CORE0_CONST_FAST_START" = 0;
  "_OS_CORE0_CONST_FAST_END" = 0;
  "_OS_CORE0_CONST_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_INTVEC_CONST )
if (exists(".rodata.OS_INTVEC_CORE0_CONST"))
{
  group OS_INTVEC_CORE0_CONST_GROUP(align=8192)
  {
    select "[.]rodata.OS_INTVEC_CORE0_CONST";
  }
  "_OS_INTVEC_CORE0_CONST_START" = "_lc_gb_OS_INTVEC_CORE0_CONST_GROUP";
  "_OS_INTVEC_CORE0_CONST_END" = "_lc_ge_OS_INTVEC_CORE0_CONST_GROUP" - 1;
  "_OS_INTVEC_CORE0_CONST_LIMIT" = "_lc_ge_OS_INTVEC_CORE0_CONST_GROUP";
}
else
{
  "_OS_INTVEC_CORE0_CONST_START" = 0;
  "_OS_INTVEC_CORE0_CONST_END" = 0;
  "_OS_INTVEC_CORE0_CONST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_EXCVEC_CONST )
if (exists(".rodata.OS_EXCVEC_CORE0_CONST"))
{
  group OS_EXCVEC_CORE0_CONST_GROUP(align=256)
  {
    select "[.]rodata.OS_EXCVEC_CORE0_CONST";
  }
  "_OS_EXCVEC_CORE0_CONST_START" = "_lc_gb_OS_EXCVEC_CORE0_CONST_GROUP";
  "_OS_EXCVEC_CORE0_CONST_END" = "_lc_ge_OS_EXCVEC_CORE0_CONST_GROUP" - 1;
  "_OS_EXCVEC_CORE0_CONST_LIMIT" = "_lc_ge_OS_EXCVEC_CORE0_CONST_GROUP";
}
else
{
  "_OS_EXCVEC_CORE0_CONST_START" = 0;
  "_OS_EXCVEC_CORE0_CONST_END" = 0;
  "_OS_EXCVEC_CORE0_CONST_LIMIT" = 0;
}
#endif


#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_APP ) || defined ( OS_LINK_CONST_APP_SYSTEMAPPLICATION_OSCORE0 ) || defined ( OS_LINK_CONST_APP_SYSTEMAPPLICATION_OSCORE0_FAR )
if (exists(".rodata.OS_SystemApplication_OsCore0_CONST"))
{
  group OS_SystemApplication_OsCore0_CONST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]rodata.OS_SystemApplication_OsCore0_CONST";
  }
  "_OS_SystemApplication_OsCore0_CONST_START" = "_lc_gb_OS_SystemApplication_OsCore0_CONST_GROUP";
  "_OS_SystemApplication_OsCore0_CONST_END" = "_lc_ge_OS_SystemApplication_OsCore0_CONST_GROUP" - 1;
  "_OS_SystemApplication_OsCore0_CONST_LIMIT" = "_lc_ge_OS_SystemApplication_OsCore0_CONST_GROUP";
}
else
{
  "_OS_SystemApplication_OsCore0_CONST_START" = 0;
  "_OS_SystemApplication_OsCore0_CONST_END" = 0;
  "_OS_SystemApplication_OsCore0_CONST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_APP ) || defined ( OS_LINK_CONST_APP_SYSTEMAPPLICATION_OSCORE0 ) || defined ( OS_LINK_CONST_APP_SYSTEMAPPLICATION_OSCORE0_NEAR )
if (exists(".zrodata.OS_SystemApplication_OsCore0_CONST_FAST"))
{
  group OS_SystemApplication_OsCore0_CONST_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]zrodata.OS_SystemApplication_OsCore0_CONST_FAST";
  }
  "_OS_SystemApplication_OsCore0_CONST_FAST_START" = "_lc_gb_OS_SystemApplication_OsCore0_CONST_FAST_GROUP";
  "_OS_SystemApplication_OsCore0_CONST_FAST_END" = "_lc_ge_OS_SystemApplication_OsCore0_CONST_FAST_GROUP" - 1;
  "_OS_SystemApplication_OsCore0_CONST_FAST_LIMIT" = "_lc_ge_OS_SystemApplication_OsCore0_CONST_FAST_GROUP";
}
else
{
  "_OS_SystemApplication_OsCore0_CONST_FAST_START" = 0;
  "_OS_SystemApplication_OsCore0_CONST_FAST_END" = 0;
  "_OS_SystemApplication_OsCore0_CONST_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_APP ) || defined ( OS_LINK_CONST_APP_SYSTEMAPPLICATION_OSCORE0 ) || defined ( OS_LINK_CONST_APP_SYSTEMAPPLICATION_OSCORE0_INIT )
















#endif

#ifdef OS_LINK_CONST_APP_SYSTEMAPPLICATION_OSCORE0
# undef OS_LINK_CONST_APP_SYSTEMAPPLICATION_OSCORE0
#endif

#ifdef OS_LINK_CONST_APP_SYSTEMAPPLICATION_OSCORE0_FAR
# undef OS_LINK_CONST_APP_SYSTEMAPPLICATION_OSCORE0_FAR
#endif

#ifdef OS_LINK_CONST_APP_SYSTEMAPPLICATION_OSCORE0_NEAR
# undef OS_LINK_CONST_APP_SYSTEMAPPLICATION_OSCORE0_NEAR
#endif

#ifdef OS_LINK_CONST_APP_SYSTEMAPPLICATION_OSCORE0_INIT
# undef OS_LINK_CONST_APP_SYSTEMAPPLICATION_OSCORE0_INIT
#endif



#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_APPL_TASK_5MS ) || defined ( OS_LINK_CONST_TASK_APPL_TASK_5MS_FAR )
if (exists(".rodata.OS_Appl_Task_5ms_CONST"))
{
  group OS_Appl_Task_5ms_CONST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]rodata.OS_Appl_Task_5ms_CONST";
  }
  "_OS_Appl_Task_5ms_CONST_START" = "_lc_gb_OS_Appl_Task_5ms_CONST_GROUP";
  "_OS_Appl_Task_5ms_CONST_END" = "_lc_ge_OS_Appl_Task_5ms_CONST_GROUP" - 1;
  "_OS_Appl_Task_5ms_CONST_LIMIT" = "_lc_ge_OS_Appl_Task_5ms_CONST_GROUP";
}
else
{
  "_OS_Appl_Task_5ms_CONST_START" = 0;
  "_OS_Appl_Task_5ms_CONST_END" = 0;
  "_OS_Appl_Task_5ms_CONST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_APPL_TASK_5MS ) || defined ( OS_LINK_CONST_TASK_APPL_TASK_5MS_NEAR )
if (exists(".zrodata.OS_Appl_Task_5ms_CONST_FAST"))
{
  group OS_Appl_Task_5ms_CONST_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]zrodata.OS_Appl_Task_5ms_CONST_FAST";
  }
  "_OS_Appl_Task_5ms_CONST_FAST_START" = "_lc_gb_OS_Appl_Task_5ms_CONST_FAST_GROUP";
  "_OS_Appl_Task_5ms_CONST_FAST_END" = "_lc_ge_OS_Appl_Task_5ms_CONST_FAST_GROUP" - 1;
  "_OS_Appl_Task_5ms_CONST_FAST_LIMIT" = "_lc_ge_OS_Appl_Task_5ms_CONST_FAST_GROUP";
}
else
{
  "_OS_Appl_Task_5ms_CONST_FAST_START" = 0;
  "_OS_Appl_Task_5ms_CONST_FAST_END" = 0;
  "_OS_Appl_Task_5ms_CONST_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_APPL_TASK_5MS ) || defined ( OS_LINK_CONST_TASK_APPL_TASK_5MS_INIT )













#endif

#ifdef OS_LINK_CONST_TASK_APPL_TASK_5MS
# undef OS_LINK_CONST_TASK_APPL_TASK_5MS
#endif

#ifdef OS_LINK_CONST_TASK_APPL_TASK_5MS_FAR
# undef OS_LINK_CONST_TASK_APPL_TASK_5MS_FAR
#endif

#ifdef OS_LINK_CONST_TASK_APPL_TASK_5MS_NEAR
# undef OS_LINK_CONST_TASK_APPL_TASK_5MS_NEAR
#endif

#ifdef OS_LINK_CONST_TASK_APPL_TASK_5MS_INIT
# undef OS_LINK_CONST_TASK_APPL_TASK_5MS_INIT
#endif



#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_BSW_TASK_10MS ) || defined ( OS_LINK_CONST_TASK_BSW_TASK_10MS_FAR )
if (exists(".rodata.OS_BSW_Task_10ms_CONST"))
{
  group OS_BSW_Task_10ms_CONST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]rodata.OS_BSW_Task_10ms_CONST";
  }
  "_OS_BSW_Task_10ms_CONST_START" = "_lc_gb_OS_BSW_Task_10ms_CONST_GROUP";
  "_OS_BSW_Task_10ms_CONST_END" = "_lc_ge_OS_BSW_Task_10ms_CONST_GROUP" - 1;
  "_OS_BSW_Task_10ms_CONST_LIMIT" = "_lc_ge_OS_BSW_Task_10ms_CONST_GROUP";
}
else
{
  "_OS_BSW_Task_10ms_CONST_START" = 0;
  "_OS_BSW_Task_10ms_CONST_END" = 0;
  "_OS_BSW_Task_10ms_CONST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_BSW_TASK_10MS ) || defined ( OS_LINK_CONST_TASK_BSW_TASK_10MS_NEAR )
if (exists(".zrodata.OS_BSW_Task_10ms_CONST_FAST"))
{
  group OS_BSW_Task_10ms_CONST_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]zrodata.OS_BSW_Task_10ms_CONST_FAST";
  }
  "_OS_BSW_Task_10ms_CONST_FAST_START" = "_lc_gb_OS_BSW_Task_10ms_CONST_FAST_GROUP";
  "_OS_BSW_Task_10ms_CONST_FAST_END" = "_lc_ge_OS_BSW_Task_10ms_CONST_FAST_GROUP" - 1;
  "_OS_BSW_Task_10ms_CONST_FAST_LIMIT" = "_lc_ge_OS_BSW_Task_10ms_CONST_FAST_GROUP";
}
else
{
  "_OS_BSW_Task_10ms_CONST_FAST_START" = 0;
  "_OS_BSW_Task_10ms_CONST_FAST_END" = 0;
  "_OS_BSW_Task_10ms_CONST_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_BSW_TASK_10MS ) || defined ( OS_LINK_CONST_TASK_BSW_TASK_10MS_INIT )













#endif

#ifdef OS_LINK_CONST_TASK_BSW_TASK_10MS
# undef OS_LINK_CONST_TASK_BSW_TASK_10MS
#endif

#ifdef OS_LINK_CONST_TASK_BSW_TASK_10MS_FAR
# undef OS_LINK_CONST_TASK_BSW_TASK_10MS_FAR
#endif

#ifdef OS_LINK_CONST_TASK_BSW_TASK_10MS_NEAR
# undef OS_LINK_CONST_TASK_BSW_TASK_10MS_NEAR
#endif

#ifdef OS_LINK_CONST_TASK_BSW_TASK_10MS_INIT
# undef OS_LINK_CONST_TASK_BSW_TASK_10MS_INIT
#endif



#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_BSW_TASK_5MS ) || defined ( OS_LINK_CONST_TASK_BSW_TASK_5MS_FAR )
if (exists(".rodata.OS_BSW_Task_5ms_CONST"))
{
  group OS_BSW_Task_5ms_CONST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]rodata.OS_BSW_Task_5ms_CONST";
  }
  "_OS_BSW_Task_5ms_CONST_START" = "_lc_gb_OS_BSW_Task_5ms_CONST_GROUP";
  "_OS_BSW_Task_5ms_CONST_END" = "_lc_ge_OS_BSW_Task_5ms_CONST_GROUP" - 1;
  "_OS_BSW_Task_5ms_CONST_LIMIT" = "_lc_ge_OS_BSW_Task_5ms_CONST_GROUP";
}
else
{
  "_OS_BSW_Task_5ms_CONST_START" = 0;
  "_OS_BSW_Task_5ms_CONST_END" = 0;
  "_OS_BSW_Task_5ms_CONST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_BSW_TASK_5MS ) || defined ( OS_LINK_CONST_TASK_BSW_TASK_5MS_NEAR )
if (exists(".zrodata.OS_BSW_Task_5ms_CONST_FAST"))
{
  group OS_BSW_Task_5ms_CONST_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]zrodata.OS_BSW_Task_5ms_CONST_FAST";
  }
  "_OS_BSW_Task_5ms_CONST_FAST_START" = "_lc_gb_OS_BSW_Task_5ms_CONST_FAST_GROUP";
  "_OS_BSW_Task_5ms_CONST_FAST_END" = "_lc_ge_OS_BSW_Task_5ms_CONST_FAST_GROUP" - 1;
  "_OS_BSW_Task_5ms_CONST_FAST_LIMIT" = "_lc_ge_OS_BSW_Task_5ms_CONST_FAST_GROUP";
}
else
{
  "_OS_BSW_Task_5ms_CONST_FAST_START" = 0;
  "_OS_BSW_Task_5ms_CONST_FAST_END" = 0;
  "_OS_BSW_Task_5ms_CONST_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_BSW_TASK_5MS ) || defined ( OS_LINK_CONST_TASK_BSW_TASK_5MS_INIT )













#endif

#ifdef OS_LINK_CONST_TASK_BSW_TASK_5MS
# undef OS_LINK_CONST_TASK_BSW_TASK_5MS
#endif

#ifdef OS_LINK_CONST_TASK_BSW_TASK_5MS_FAR
# undef OS_LINK_CONST_TASK_BSW_TASK_5MS_FAR
#endif

#ifdef OS_LINK_CONST_TASK_BSW_TASK_5MS_NEAR
# undef OS_LINK_CONST_TASK_BSW_TASK_5MS_NEAR
#endif

#ifdef OS_LINK_CONST_TASK_BSW_TASK_5MS_INIT
# undef OS_LINK_CONST_TASK_BSW_TASK_5MS_INIT
#endif



#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_BRSMAINBACKGROUNDTASK ) || defined ( OS_LINK_CONST_TASK_BRSMAINBACKGROUNDTASK_FAR )
if (exists(".rodata.OS_BrsMainBackgroundTask_CONST"))
{
  group OS_BrsMainBackgroundTask_CONST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]rodata.OS_BrsMainBackgroundTask_CONST";
  }
  "_OS_BrsMainBackgroundTask_CONST_START" = "_lc_gb_OS_BrsMainBackgroundTask_CONST_GROUP";
  "_OS_BrsMainBackgroundTask_CONST_END" = "_lc_ge_OS_BrsMainBackgroundTask_CONST_GROUP" - 1;
  "_OS_BrsMainBackgroundTask_CONST_LIMIT" = "_lc_ge_OS_BrsMainBackgroundTask_CONST_GROUP";
}
else
{
  "_OS_BrsMainBackgroundTask_CONST_START" = 0;
  "_OS_BrsMainBackgroundTask_CONST_END" = 0;
  "_OS_BrsMainBackgroundTask_CONST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_BRSMAINBACKGROUNDTASK ) || defined ( OS_LINK_CONST_TASK_BRSMAINBACKGROUNDTASK_NEAR )
if (exists(".zrodata.OS_BrsMainBackgroundTask_CONST_FAST"))
{
  group OS_BrsMainBackgroundTask_CONST_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]zrodata.OS_BrsMainBackgroundTask_CONST_FAST";
  }
  "_OS_BrsMainBackgroundTask_CONST_FAST_START" = "_lc_gb_OS_BrsMainBackgroundTask_CONST_FAST_GROUP";
  "_OS_BrsMainBackgroundTask_CONST_FAST_END" = "_lc_ge_OS_BrsMainBackgroundTask_CONST_FAST_GROUP" - 1;
  "_OS_BrsMainBackgroundTask_CONST_FAST_LIMIT" = "_lc_ge_OS_BrsMainBackgroundTask_CONST_FAST_GROUP";
}
else
{
  "_OS_BrsMainBackgroundTask_CONST_FAST_START" = 0;
  "_OS_BrsMainBackgroundTask_CONST_FAST_END" = 0;
  "_OS_BrsMainBackgroundTask_CONST_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_BRSMAINBACKGROUNDTASK ) || defined ( OS_LINK_CONST_TASK_BRSMAINBACKGROUNDTASK_INIT )













#endif

#ifdef OS_LINK_CONST_TASK_BRSMAINBACKGROUNDTASK
# undef OS_LINK_CONST_TASK_BRSMAINBACKGROUNDTASK
#endif

#ifdef OS_LINK_CONST_TASK_BRSMAINBACKGROUNDTASK_FAR
# undef OS_LINK_CONST_TASK_BRSMAINBACKGROUNDTASK_FAR
#endif

#ifdef OS_LINK_CONST_TASK_BRSMAINBACKGROUNDTASK_NEAR
# undef OS_LINK_CONST_TASK_BRSMAINBACKGROUNDTASK_NEAR
#endif

#ifdef OS_LINK_CONST_TASK_BRSMAINBACKGROUNDTASK_INIT
# undef OS_LINK_CONST_TASK_BRSMAINBACKGROUNDTASK_INIT
#endif



#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_BRSMAINTASK ) || defined ( OS_LINK_CONST_TASK_BRSMAINTASK_FAR )
if (exists(".rodata.OS_BrsMainTask_CONST"))
{
  group OS_BrsMainTask_CONST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]rodata.OS_BrsMainTask_CONST";
  }
  "_OS_BrsMainTask_CONST_START" = "_lc_gb_OS_BrsMainTask_CONST_GROUP";
  "_OS_BrsMainTask_CONST_END" = "_lc_ge_OS_BrsMainTask_CONST_GROUP" - 1;
  "_OS_BrsMainTask_CONST_LIMIT" = "_lc_ge_OS_BrsMainTask_CONST_GROUP";
}
else
{
  "_OS_BrsMainTask_CONST_START" = 0;
  "_OS_BrsMainTask_CONST_END" = 0;
  "_OS_BrsMainTask_CONST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_BRSMAINTASK ) || defined ( OS_LINK_CONST_TASK_BRSMAINTASK_NEAR )
if (exists(".zrodata.OS_BrsMainTask_CONST_FAST"))
{
  group OS_BrsMainTask_CONST_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]zrodata.OS_BrsMainTask_CONST_FAST";
  }
  "_OS_BrsMainTask_CONST_FAST_START" = "_lc_gb_OS_BrsMainTask_CONST_FAST_GROUP";
  "_OS_BrsMainTask_CONST_FAST_END" = "_lc_ge_OS_BrsMainTask_CONST_FAST_GROUP" - 1;
  "_OS_BrsMainTask_CONST_FAST_LIMIT" = "_lc_ge_OS_BrsMainTask_CONST_FAST_GROUP";
}
else
{
  "_OS_BrsMainTask_CONST_FAST_START" = 0;
  "_OS_BrsMainTask_CONST_FAST_END" = 0;
  "_OS_BrsMainTask_CONST_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_BRSMAINTASK ) || defined ( OS_LINK_CONST_TASK_BRSMAINTASK_INIT )













#endif

#ifdef OS_LINK_CONST_TASK_BRSMAINTASK
# undef OS_LINK_CONST_TASK_BRSMAINTASK
#endif

#ifdef OS_LINK_CONST_TASK_BRSMAINTASK_FAR
# undef OS_LINK_CONST_TASK_BRSMAINTASK_FAR
#endif

#ifdef OS_LINK_CONST_TASK_BRSMAINTASK_NEAR
# undef OS_LINK_CONST_TASK_BRSMAINTASK_NEAR
#endif

#ifdef OS_LINK_CONST_TASK_BRSMAINTASK_INIT
# undef OS_LINK_CONST_TASK_BRSMAINTASK_INIT
#endif



#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_DEFAULT_APPL_INIT_TASK ) || defined ( OS_LINK_CONST_TASK_DEFAULT_APPL_INIT_TASK_FAR )
if (exists(".rodata.OS_Default_Appl_Init_Task_CONST"))
{
  group OS_Default_Appl_Init_Task_CONST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]rodata.OS_Default_Appl_Init_Task_CONST";
  }
  "_OS_Default_Appl_Init_Task_CONST_START" = "_lc_gb_OS_Default_Appl_Init_Task_CONST_GROUP";
  "_OS_Default_Appl_Init_Task_CONST_END" = "_lc_ge_OS_Default_Appl_Init_Task_CONST_GROUP" - 1;
  "_OS_Default_Appl_Init_Task_CONST_LIMIT" = "_lc_ge_OS_Default_Appl_Init_Task_CONST_GROUP";
}
else
{
  "_OS_Default_Appl_Init_Task_CONST_START" = 0;
  "_OS_Default_Appl_Init_Task_CONST_END" = 0;
  "_OS_Default_Appl_Init_Task_CONST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_DEFAULT_APPL_INIT_TASK ) || defined ( OS_LINK_CONST_TASK_DEFAULT_APPL_INIT_TASK_NEAR )
if (exists(".zrodata.OS_Default_Appl_Init_Task_CONST_FAST"))
{
  group OS_Default_Appl_Init_Task_CONST_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]zrodata.OS_Default_Appl_Init_Task_CONST_FAST";
  }
  "_OS_Default_Appl_Init_Task_CONST_FAST_START" = "_lc_gb_OS_Default_Appl_Init_Task_CONST_FAST_GROUP";
  "_OS_Default_Appl_Init_Task_CONST_FAST_END" = "_lc_ge_OS_Default_Appl_Init_Task_CONST_FAST_GROUP" - 1;
  "_OS_Default_Appl_Init_Task_CONST_FAST_LIMIT" = "_lc_ge_OS_Default_Appl_Init_Task_CONST_FAST_GROUP";
}
else
{
  "_OS_Default_Appl_Init_Task_CONST_FAST_START" = 0;
  "_OS_Default_Appl_Init_Task_CONST_FAST_END" = 0;
  "_OS_Default_Appl_Init_Task_CONST_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_DEFAULT_APPL_INIT_TASK ) || defined ( OS_LINK_CONST_TASK_DEFAULT_APPL_INIT_TASK_INIT )













#endif

#ifdef OS_LINK_CONST_TASK_DEFAULT_APPL_INIT_TASK
# undef OS_LINK_CONST_TASK_DEFAULT_APPL_INIT_TASK
#endif

#ifdef OS_LINK_CONST_TASK_DEFAULT_APPL_INIT_TASK_FAR
# undef OS_LINK_CONST_TASK_DEFAULT_APPL_INIT_TASK_FAR
#endif

#ifdef OS_LINK_CONST_TASK_DEFAULT_APPL_INIT_TASK_NEAR
# undef OS_LINK_CONST_TASK_DEFAULT_APPL_INIT_TASK_NEAR
#endif

#ifdef OS_LINK_CONST_TASK_DEFAULT_APPL_INIT_TASK_INIT
# undef OS_LINK_CONST_TASK_DEFAULT_APPL_INIT_TASK_INIT
#endif



#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_DEFAULT_INIT_TASK ) || defined ( OS_LINK_CONST_TASK_DEFAULT_INIT_TASK_FAR )
if (exists(".rodata.OS_Default_Init_Task_CONST"))
{
  group OS_Default_Init_Task_CONST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]rodata.OS_Default_Init_Task_CONST";
  }
  "_OS_Default_Init_Task_CONST_START" = "_lc_gb_OS_Default_Init_Task_CONST_GROUP";
  "_OS_Default_Init_Task_CONST_END" = "_lc_ge_OS_Default_Init_Task_CONST_GROUP" - 1;
  "_OS_Default_Init_Task_CONST_LIMIT" = "_lc_ge_OS_Default_Init_Task_CONST_GROUP";
}
else
{
  "_OS_Default_Init_Task_CONST_START" = 0;
  "_OS_Default_Init_Task_CONST_END" = 0;
  "_OS_Default_Init_Task_CONST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_DEFAULT_INIT_TASK ) || defined ( OS_LINK_CONST_TASK_DEFAULT_INIT_TASK_NEAR )
if (exists(".zrodata.OS_Default_Init_Task_CONST_FAST"))
{
  group OS_Default_Init_Task_CONST_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]zrodata.OS_Default_Init_Task_CONST_FAST";
  }
  "_OS_Default_Init_Task_CONST_FAST_START" = "_lc_gb_OS_Default_Init_Task_CONST_FAST_GROUP";
  "_OS_Default_Init_Task_CONST_FAST_END" = "_lc_ge_OS_Default_Init_Task_CONST_FAST_GROUP" - 1;
  "_OS_Default_Init_Task_CONST_FAST_LIMIT" = "_lc_ge_OS_Default_Init_Task_CONST_FAST_GROUP";
}
else
{
  "_OS_Default_Init_Task_CONST_FAST_START" = 0;
  "_OS_Default_Init_Task_CONST_FAST_END" = 0;
  "_OS_Default_Init_Task_CONST_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_DEFAULT_INIT_TASK ) || defined ( OS_LINK_CONST_TASK_DEFAULT_INIT_TASK_INIT )













#endif

#ifdef OS_LINK_CONST_TASK_DEFAULT_INIT_TASK
# undef OS_LINK_CONST_TASK_DEFAULT_INIT_TASK
#endif

#ifdef OS_LINK_CONST_TASK_DEFAULT_INIT_TASK_FAR
# undef OS_LINK_CONST_TASK_DEFAULT_INIT_TASK_FAR
#endif

#ifdef OS_LINK_CONST_TASK_DEFAULT_INIT_TASK_NEAR
# undef OS_LINK_CONST_TASK_DEFAULT_INIT_TASK_NEAR
#endif

#ifdef OS_LINK_CONST_TASK_DEFAULT_INIT_TASK_INIT
# undef OS_LINK_CONST_TASK_DEFAULT_INIT_TASK_INIT
#endif



#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_DEFAULT_INIT_TASK_TRUSTED ) || defined ( OS_LINK_CONST_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR )
if (exists(".rodata.OS_Default_Init_Task_Trusted_CONST"))
{
  group OS_Default_Init_Task_Trusted_CONST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]rodata.OS_Default_Init_Task_Trusted_CONST";
  }
  "_OS_Default_Init_Task_Trusted_CONST_START" = "_lc_gb_OS_Default_Init_Task_Trusted_CONST_GROUP";
  "_OS_Default_Init_Task_Trusted_CONST_END" = "_lc_ge_OS_Default_Init_Task_Trusted_CONST_GROUP" - 1;
  "_OS_Default_Init_Task_Trusted_CONST_LIMIT" = "_lc_ge_OS_Default_Init_Task_Trusted_CONST_GROUP";
}
else
{
  "_OS_Default_Init_Task_Trusted_CONST_START" = 0;
  "_OS_Default_Init_Task_Trusted_CONST_END" = 0;
  "_OS_Default_Init_Task_Trusted_CONST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_DEFAULT_INIT_TASK_TRUSTED ) || defined ( OS_LINK_CONST_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR )
if (exists(".zrodata.OS_Default_Init_Task_Trusted_CONST_FAST"))
{
  group OS_Default_Init_Task_Trusted_CONST_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]zrodata.OS_Default_Init_Task_Trusted_CONST_FAST";
  }
  "_OS_Default_Init_Task_Trusted_CONST_FAST_START" = "_lc_gb_OS_Default_Init_Task_Trusted_CONST_FAST_GROUP";
  "_OS_Default_Init_Task_Trusted_CONST_FAST_END" = "_lc_ge_OS_Default_Init_Task_Trusted_CONST_FAST_GROUP" - 1;
  "_OS_Default_Init_Task_Trusted_CONST_FAST_LIMIT" = "_lc_ge_OS_Default_Init_Task_Trusted_CONST_FAST_GROUP";
}
else
{
  "_OS_Default_Init_Task_Trusted_CONST_FAST_START" = 0;
  "_OS_Default_Init_Task_Trusted_CONST_FAST_END" = 0;
  "_OS_Default_Init_Task_Trusted_CONST_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_DEFAULT_INIT_TASK_TRUSTED ) || defined ( OS_LINK_CONST_TASK_DEFAULT_INIT_TASK_TRUSTED_INIT )













#endif

#ifdef OS_LINK_CONST_TASK_DEFAULT_INIT_TASK_TRUSTED
# undef OS_LINK_CONST_TASK_DEFAULT_INIT_TASK_TRUSTED
#endif

#ifdef OS_LINK_CONST_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR
# undef OS_LINK_CONST_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR
#endif

#ifdef OS_LINK_CONST_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR
# undef OS_LINK_CONST_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR
#endif

#ifdef OS_LINK_CONST_TASK_DEFAULT_INIT_TASK_TRUSTED_INIT
# undef OS_LINK_CONST_TASK_DEFAULT_INIT_TASK_TRUSTED_INIT
#endif



#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_IDLETASK_OSCORE0 ) || defined ( OS_LINK_CONST_TASK_IDLETASK_OSCORE0_FAR )
if (exists(".rodata.OS_IdleTask_OsCore0_CONST"))
{
  group OS_IdleTask_OsCore0_CONST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]rodata.OS_IdleTask_OsCore0_CONST";
  }
  "_OS_IdleTask_OsCore0_CONST_START" = "_lc_gb_OS_IdleTask_OsCore0_CONST_GROUP";
  "_OS_IdleTask_OsCore0_CONST_END" = "_lc_ge_OS_IdleTask_OsCore0_CONST_GROUP" - 1;
  "_OS_IdleTask_OsCore0_CONST_LIMIT" = "_lc_ge_OS_IdleTask_OsCore0_CONST_GROUP";
}
else
{
  "_OS_IdleTask_OsCore0_CONST_START" = 0;
  "_OS_IdleTask_OsCore0_CONST_END" = 0;
  "_OS_IdleTask_OsCore0_CONST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_IDLETASK_OSCORE0 ) || defined ( OS_LINK_CONST_TASK_IDLETASK_OSCORE0_NEAR )
if (exists(".zrodata.OS_IdleTask_OsCore0_CONST_FAST"))
{
  group OS_IdleTask_OsCore0_CONST_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]zrodata.OS_IdleTask_OsCore0_CONST_FAST";
  }
  "_OS_IdleTask_OsCore0_CONST_FAST_START" = "_lc_gb_OS_IdleTask_OsCore0_CONST_FAST_GROUP";
  "_OS_IdleTask_OsCore0_CONST_FAST_END" = "_lc_ge_OS_IdleTask_OsCore0_CONST_FAST_GROUP" - 1;
  "_OS_IdleTask_OsCore0_CONST_FAST_LIMIT" = "_lc_ge_OS_IdleTask_OsCore0_CONST_FAST_GROUP";
}
else
{
  "_OS_IdleTask_OsCore0_CONST_FAST_START" = 0;
  "_OS_IdleTask_OsCore0_CONST_FAST_END" = 0;
  "_OS_IdleTask_OsCore0_CONST_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_TASK ) || defined ( OS_LINK_CONST_TASK_IDLETASK_OSCORE0 ) || defined ( OS_LINK_CONST_TASK_IDLETASK_OSCORE0_INIT )













#endif

#ifdef OS_LINK_CONST_TASK_IDLETASK_OSCORE0
# undef OS_LINK_CONST_TASK_IDLETASK_OSCORE0
#endif

#ifdef OS_LINK_CONST_TASK_IDLETASK_OSCORE0_FAR
# undef OS_LINK_CONST_TASK_IDLETASK_OSCORE0_FAR
#endif

#ifdef OS_LINK_CONST_TASK_IDLETASK_OSCORE0_NEAR
# undef OS_LINK_CONST_TASK_IDLETASK_OSCORE0_NEAR
#endif

#ifdef OS_LINK_CONST_TASK_IDLETASK_OSCORE0_INIT
# undef OS_LINK_CONST_TASK_IDLETASK_OSCORE0_INIT
#endif



#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_ISR ) || defined ( OS_LINK_CONST_ISR_ADCISR_G1 ) || defined ( OS_LINK_CONST_ISR_ADCISR_G1_FAR )
if (exists(".rodata.OS_AdcIsr_G1_CONST"))
{
  group OS_AdcIsr_G1_CONST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]rodata.OS_AdcIsr_G1_CONST";
  }
  "_OS_AdcIsr_G1_CONST_START" = "_lc_gb_OS_AdcIsr_G1_CONST_GROUP";
  "_OS_AdcIsr_G1_CONST_END" = "_lc_ge_OS_AdcIsr_G1_CONST_GROUP" - 1;
  "_OS_AdcIsr_G1_CONST_LIMIT" = "_lc_ge_OS_AdcIsr_G1_CONST_GROUP";
}
else
{
  "_OS_AdcIsr_G1_CONST_START" = 0;
  "_OS_AdcIsr_G1_CONST_END" = 0;
  "_OS_AdcIsr_G1_CONST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_ISR ) || defined ( OS_LINK_CONST_ISR_ADCISR_G1 ) || defined ( OS_LINK_CONST_ISR_ADCISR_G1_NEAR )
if (exists(".zrodata.OS_AdcIsr_G1_CONST_FAST"))
{
  group OS_AdcIsr_G1_CONST_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]zrodata.OS_AdcIsr_G1_CONST_FAST";
  }
  "_OS_AdcIsr_G1_CONST_FAST_START" = "_lc_gb_OS_AdcIsr_G1_CONST_FAST_GROUP";
  "_OS_AdcIsr_G1_CONST_FAST_END" = "_lc_ge_OS_AdcIsr_G1_CONST_FAST_GROUP" - 1;
  "_OS_AdcIsr_G1_CONST_FAST_LIMIT" = "_lc_ge_OS_AdcIsr_G1_CONST_FAST_GROUP";
}
else
{
  "_OS_AdcIsr_G1_CONST_FAST_START" = 0;
  "_OS_AdcIsr_G1_CONST_FAST_END" = 0;
  "_OS_AdcIsr_G1_CONST_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_ISR ) || defined ( OS_LINK_CONST_ISR_ADCISR_G1 ) || defined ( OS_LINK_CONST_ISR_ADCISR_G1_INIT )













#endif

#ifdef OS_LINK_CONST_ISR_ADCISR_G1
# undef OS_LINK_CONST_ISR_ADCISR_G1
#endif

#ifdef OS_LINK_CONST_ISR_ADCISR_G1_FAR
# undef OS_LINK_CONST_ISR_ADCISR_G1_FAR
#endif

#ifdef OS_LINK_CONST_ISR_ADCISR_G1_NEAR
# undef OS_LINK_CONST_ISR_ADCISR_G1_NEAR
#endif

#ifdef OS_LINK_CONST_ISR_ADCISR_G1_INIT
# undef OS_LINK_CONST_ISR_ADCISR_G1_INIT
#endif



#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_ISR ) || defined ( OS_LINK_CONST_ISR_ADCISR_G8 ) || defined ( OS_LINK_CONST_ISR_ADCISR_G8_FAR )
if (exists(".rodata.OS_AdcIsr_G8_CONST"))
{
  group OS_AdcIsr_G8_CONST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]rodata.OS_AdcIsr_G8_CONST";
  }
  "_OS_AdcIsr_G8_CONST_START" = "_lc_gb_OS_AdcIsr_G8_CONST_GROUP";
  "_OS_AdcIsr_G8_CONST_END" = "_lc_ge_OS_AdcIsr_G8_CONST_GROUP" - 1;
  "_OS_AdcIsr_G8_CONST_LIMIT" = "_lc_ge_OS_AdcIsr_G8_CONST_GROUP";
}
else
{
  "_OS_AdcIsr_G8_CONST_START" = 0;
  "_OS_AdcIsr_G8_CONST_END" = 0;
  "_OS_AdcIsr_G8_CONST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_ISR ) || defined ( OS_LINK_CONST_ISR_ADCISR_G8 ) || defined ( OS_LINK_CONST_ISR_ADCISR_G8_NEAR )
if (exists(".zrodata.OS_AdcIsr_G8_CONST_FAST"))
{
  group OS_AdcIsr_G8_CONST_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]zrodata.OS_AdcIsr_G8_CONST_FAST";
  }
  "_OS_AdcIsr_G8_CONST_FAST_START" = "_lc_gb_OS_AdcIsr_G8_CONST_FAST_GROUP";
  "_OS_AdcIsr_G8_CONST_FAST_END" = "_lc_ge_OS_AdcIsr_G8_CONST_FAST_GROUP" - 1;
  "_OS_AdcIsr_G8_CONST_FAST_LIMIT" = "_lc_ge_OS_AdcIsr_G8_CONST_FAST_GROUP";
}
else
{
  "_OS_AdcIsr_G8_CONST_FAST_START" = 0;
  "_OS_AdcIsr_G8_CONST_FAST_END" = 0;
  "_OS_AdcIsr_G8_CONST_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_ISR ) || defined ( OS_LINK_CONST_ISR_ADCISR_G8 ) || defined ( OS_LINK_CONST_ISR_ADCISR_G8_INIT )













#endif

#ifdef OS_LINK_CONST_ISR_ADCISR_G8
# undef OS_LINK_CONST_ISR_ADCISR_G8
#endif

#ifdef OS_LINK_CONST_ISR_ADCISR_G8_FAR
# undef OS_LINK_CONST_ISR_ADCISR_G8_FAR
#endif

#ifdef OS_LINK_CONST_ISR_ADCISR_G8_NEAR
# undef OS_LINK_CONST_ISR_ADCISR_G8_NEAR
#endif

#ifdef OS_LINK_CONST_ISR_ADCISR_G8_INIT
# undef OS_LINK_CONST_ISR_ADCISR_G8_INIT
#endif



#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_ISR ) || defined ( OS_LINK_CONST_ISR_CANISR_0 ) || defined ( OS_LINK_CONST_ISR_CANISR_0_FAR )
if (exists(".rodata.OS_CanIsr_0_CONST"))
{
  group OS_CanIsr_0_CONST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]rodata.OS_CanIsr_0_CONST";
  }
  "_OS_CanIsr_0_CONST_START" = "_lc_gb_OS_CanIsr_0_CONST_GROUP";
  "_OS_CanIsr_0_CONST_END" = "_lc_ge_OS_CanIsr_0_CONST_GROUP" - 1;
  "_OS_CanIsr_0_CONST_LIMIT" = "_lc_ge_OS_CanIsr_0_CONST_GROUP";
}
else
{
  "_OS_CanIsr_0_CONST_START" = 0;
  "_OS_CanIsr_0_CONST_END" = 0;
  "_OS_CanIsr_0_CONST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_ISR ) || defined ( OS_LINK_CONST_ISR_CANISR_0 ) || defined ( OS_LINK_CONST_ISR_CANISR_0_NEAR )
if (exists(".zrodata.OS_CanIsr_0_CONST_FAST"))
{
  group OS_CanIsr_0_CONST_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]zrodata.OS_CanIsr_0_CONST_FAST";
  }
  "_OS_CanIsr_0_CONST_FAST_START" = "_lc_gb_OS_CanIsr_0_CONST_FAST_GROUP";
  "_OS_CanIsr_0_CONST_FAST_END" = "_lc_ge_OS_CanIsr_0_CONST_FAST_GROUP" - 1;
  "_OS_CanIsr_0_CONST_FAST_LIMIT" = "_lc_ge_OS_CanIsr_0_CONST_FAST_GROUP";
}
else
{
  "_OS_CanIsr_0_CONST_FAST_START" = 0;
  "_OS_CanIsr_0_CONST_FAST_END" = 0;
  "_OS_CanIsr_0_CONST_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_ISR ) || defined ( OS_LINK_CONST_ISR_CANISR_0 ) || defined ( OS_LINK_CONST_ISR_CANISR_0_INIT )













#endif

#ifdef OS_LINK_CONST_ISR_CANISR_0
# undef OS_LINK_CONST_ISR_CANISR_0
#endif

#ifdef OS_LINK_CONST_ISR_CANISR_0_FAR
# undef OS_LINK_CONST_ISR_CANISR_0_FAR
#endif

#ifdef OS_LINK_CONST_ISR_CANISR_0_NEAR
# undef OS_LINK_CONST_ISR_CANISR_0_NEAR
#endif

#ifdef OS_LINK_CONST_ISR_CANISR_0_INIT
# undef OS_LINK_CONST_ISR_CANISR_0_INIT
#endif



#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_ISR ) || defined ( OS_LINK_CONST_ISR_COUNTERISR_SYSTEMTIMER ) || defined ( OS_LINK_CONST_ISR_COUNTERISR_SYSTEMTIMER_FAR )
if (exists(".rodata.OS_CounterIsr_SystemTimer_CONST"))
{
  group OS_CounterIsr_SystemTimer_CONST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]rodata.OS_CounterIsr_SystemTimer_CONST";
  }
  "_OS_CounterIsr_SystemTimer_CONST_START" = "_lc_gb_OS_CounterIsr_SystemTimer_CONST_GROUP";
  "_OS_CounterIsr_SystemTimer_CONST_END" = "_lc_ge_OS_CounterIsr_SystemTimer_CONST_GROUP" - 1;
  "_OS_CounterIsr_SystemTimer_CONST_LIMIT" = "_lc_ge_OS_CounterIsr_SystemTimer_CONST_GROUP";
}
else
{
  "_OS_CounterIsr_SystemTimer_CONST_START" = 0;
  "_OS_CounterIsr_SystemTimer_CONST_END" = 0;
  "_OS_CounterIsr_SystemTimer_CONST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_ISR ) || defined ( OS_LINK_CONST_ISR_COUNTERISR_SYSTEMTIMER ) || defined ( OS_LINK_CONST_ISR_COUNTERISR_SYSTEMTIMER_NEAR )
if (exists(".zrodata.OS_CounterIsr_SystemTimer_CONST_FAST"))
{
  group OS_CounterIsr_SystemTimer_CONST_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]zrodata.OS_CounterIsr_SystemTimer_CONST_FAST";
  }
  "_OS_CounterIsr_SystemTimer_CONST_FAST_START" = "_lc_gb_OS_CounterIsr_SystemTimer_CONST_FAST_GROUP";
  "_OS_CounterIsr_SystemTimer_CONST_FAST_END" = "_lc_ge_OS_CounterIsr_SystemTimer_CONST_FAST_GROUP" - 1;
  "_OS_CounterIsr_SystemTimer_CONST_FAST_LIMIT" = "_lc_ge_OS_CounterIsr_SystemTimer_CONST_FAST_GROUP";
}
else
{
  "_OS_CounterIsr_SystemTimer_CONST_FAST_START" = 0;
  "_OS_CounterIsr_SystemTimer_CONST_FAST_END" = 0;
  "_OS_CounterIsr_SystemTimer_CONST_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_ISR ) || defined ( OS_LINK_CONST_ISR_COUNTERISR_SYSTEMTIMER ) || defined ( OS_LINK_CONST_ISR_COUNTERISR_SYSTEMTIMER_INIT )













#endif

#ifdef OS_LINK_CONST_ISR_COUNTERISR_SYSTEMTIMER
# undef OS_LINK_CONST_ISR_COUNTERISR_SYSTEMTIMER
#endif

#ifdef OS_LINK_CONST_ISR_COUNTERISR_SYSTEMTIMER_FAR
# undef OS_LINK_CONST_ISR_COUNTERISR_SYSTEMTIMER_FAR
#endif

#ifdef OS_LINK_CONST_ISR_COUNTERISR_SYSTEMTIMER_NEAR
# undef OS_LINK_CONST_ISR_COUNTERISR_SYSTEMTIMER_NEAR
#endif

#ifdef OS_LINK_CONST_ISR_COUNTERISR_SYSTEMTIMER_INIT
# undef OS_LINK_CONST_ISR_COUNTERISR_SYSTEMTIMER_INIT
#endif



#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_ISR ) || defined ( OS_LINK_CONST_ISR_UART_ASCLIN0ERR_ISR ) || defined ( OS_LINK_CONST_ISR_UART_ASCLIN0ERR_ISR_FAR )
if (exists(".rodata.OS_Uart_ASCLIN0ERR_ISR_CONST"))
{
  group OS_Uart_ASCLIN0ERR_ISR_CONST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]rodata.OS_Uart_ASCLIN0ERR_ISR_CONST";
  }
  "_OS_Uart_ASCLIN0ERR_ISR_CONST_START" = "_lc_gb_OS_Uart_ASCLIN0ERR_ISR_CONST_GROUP";
  "_OS_Uart_ASCLIN0ERR_ISR_CONST_END" = "_lc_ge_OS_Uart_ASCLIN0ERR_ISR_CONST_GROUP" - 1;
  "_OS_Uart_ASCLIN0ERR_ISR_CONST_LIMIT" = "_lc_ge_OS_Uart_ASCLIN0ERR_ISR_CONST_GROUP";
}
else
{
  "_OS_Uart_ASCLIN0ERR_ISR_CONST_START" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_CONST_END" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_CONST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_ISR ) || defined ( OS_LINK_CONST_ISR_UART_ASCLIN0ERR_ISR ) || defined ( OS_LINK_CONST_ISR_UART_ASCLIN0ERR_ISR_NEAR )
if (exists(".zrodata.OS_Uart_ASCLIN0ERR_ISR_CONST_FAST"))
{
  group OS_Uart_ASCLIN0ERR_ISR_CONST_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]zrodata.OS_Uart_ASCLIN0ERR_ISR_CONST_FAST";
  }
  "_OS_Uart_ASCLIN0ERR_ISR_CONST_FAST_START" = "_lc_gb_OS_Uart_ASCLIN0ERR_ISR_CONST_FAST_GROUP";
  "_OS_Uart_ASCLIN0ERR_ISR_CONST_FAST_END" = "_lc_ge_OS_Uart_ASCLIN0ERR_ISR_CONST_FAST_GROUP" - 1;
  "_OS_Uart_ASCLIN0ERR_ISR_CONST_FAST_LIMIT" = "_lc_ge_OS_Uart_ASCLIN0ERR_ISR_CONST_FAST_GROUP";
}
else
{
  "_OS_Uart_ASCLIN0ERR_ISR_CONST_FAST_START" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_CONST_FAST_END" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_CONST_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_ISR ) || defined ( OS_LINK_CONST_ISR_UART_ASCLIN0ERR_ISR ) || defined ( OS_LINK_CONST_ISR_UART_ASCLIN0ERR_ISR_INIT )













#endif

#ifdef OS_LINK_CONST_ISR_UART_ASCLIN0ERR_ISR
# undef OS_LINK_CONST_ISR_UART_ASCLIN0ERR_ISR
#endif

#ifdef OS_LINK_CONST_ISR_UART_ASCLIN0ERR_ISR_FAR
# undef OS_LINK_CONST_ISR_UART_ASCLIN0ERR_ISR_FAR
#endif

#ifdef OS_LINK_CONST_ISR_UART_ASCLIN0ERR_ISR_NEAR
# undef OS_LINK_CONST_ISR_UART_ASCLIN0ERR_ISR_NEAR
#endif

#ifdef OS_LINK_CONST_ISR_UART_ASCLIN0ERR_ISR_INIT
# undef OS_LINK_CONST_ISR_UART_ASCLIN0ERR_ISR_INIT
#endif



#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_ISR ) || defined ( OS_LINK_CONST_ISR_UART_ASCLIN0RX_ISR ) || defined ( OS_LINK_CONST_ISR_UART_ASCLIN0RX_ISR_FAR )
if (exists(".rodata.OS_Uart_ASCLIN0RX_ISR_CONST"))
{
  group OS_Uart_ASCLIN0RX_ISR_CONST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]rodata.OS_Uart_ASCLIN0RX_ISR_CONST";
  }
  "_OS_Uart_ASCLIN0RX_ISR_CONST_START" = "_lc_gb_OS_Uart_ASCLIN0RX_ISR_CONST_GROUP";
  "_OS_Uart_ASCLIN0RX_ISR_CONST_END" = "_lc_ge_OS_Uart_ASCLIN0RX_ISR_CONST_GROUP" - 1;
  "_OS_Uart_ASCLIN0RX_ISR_CONST_LIMIT" = "_lc_ge_OS_Uart_ASCLIN0RX_ISR_CONST_GROUP";
}
else
{
  "_OS_Uart_ASCLIN0RX_ISR_CONST_START" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_CONST_END" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_CONST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_ISR ) || defined ( OS_LINK_CONST_ISR_UART_ASCLIN0RX_ISR ) || defined ( OS_LINK_CONST_ISR_UART_ASCLIN0RX_ISR_NEAR )
if (exists(".zrodata.OS_Uart_ASCLIN0RX_ISR_CONST_FAST"))
{
  group OS_Uart_ASCLIN0RX_ISR_CONST_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]zrodata.OS_Uart_ASCLIN0RX_ISR_CONST_FAST";
  }
  "_OS_Uart_ASCLIN0RX_ISR_CONST_FAST_START" = "_lc_gb_OS_Uart_ASCLIN0RX_ISR_CONST_FAST_GROUP";
  "_OS_Uart_ASCLIN0RX_ISR_CONST_FAST_END" = "_lc_ge_OS_Uart_ASCLIN0RX_ISR_CONST_FAST_GROUP" - 1;
  "_OS_Uart_ASCLIN0RX_ISR_CONST_FAST_LIMIT" = "_lc_ge_OS_Uart_ASCLIN0RX_ISR_CONST_FAST_GROUP";
}
else
{
  "_OS_Uart_ASCLIN0RX_ISR_CONST_FAST_START" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_CONST_FAST_END" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_CONST_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_ISR ) || defined ( OS_LINK_CONST_ISR_UART_ASCLIN0RX_ISR ) || defined ( OS_LINK_CONST_ISR_UART_ASCLIN0RX_ISR_INIT )













#endif

#ifdef OS_LINK_CONST_ISR_UART_ASCLIN0RX_ISR
# undef OS_LINK_CONST_ISR_UART_ASCLIN0RX_ISR
#endif

#ifdef OS_LINK_CONST_ISR_UART_ASCLIN0RX_ISR_FAR
# undef OS_LINK_CONST_ISR_UART_ASCLIN0RX_ISR_FAR
#endif

#ifdef OS_LINK_CONST_ISR_UART_ASCLIN0RX_ISR_NEAR
# undef OS_LINK_CONST_ISR_UART_ASCLIN0RX_ISR_NEAR
#endif

#ifdef OS_LINK_CONST_ISR_UART_ASCLIN0RX_ISR_INIT
# undef OS_LINK_CONST_ISR_UART_ASCLIN0RX_ISR_INIT
#endif



#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_ISR ) || defined ( OS_LINK_CONST_ISR_UART_ASCLIN0TX_ISR ) || defined ( OS_LINK_CONST_ISR_UART_ASCLIN0TX_ISR_FAR )
if (exists(".rodata.OS_Uart_ASCLIN0TX_ISR_CONST"))
{
  group OS_Uart_ASCLIN0TX_ISR_CONST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]rodata.OS_Uart_ASCLIN0TX_ISR_CONST";
  }
  "_OS_Uart_ASCLIN0TX_ISR_CONST_START" = "_lc_gb_OS_Uart_ASCLIN0TX_ISR_CONST_GROUP";
  "_OS_Uart_ASCLIN0TX_ISR_CONST_END" = "_lc_ge_OS_Uart_ASCLIN0TX_ISR_CONST_GROUP" - 1;
  "_OS_Uart_ASCLIN0TX_ISR_CONST_LIMIT" = "_lc_ge_OS_Uart_ASCLIN0TX_ISR_CONST_GROUP";
}
else
{
  "_OS_Uart_ASCLIN0TX_ISR_CONST_START" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_CONST_END" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_CONST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_ISR ) || defined ( OS_LINK_CONST_ISR_UART_ASCLIN0TX_ISR ) || defined ( OS_LINK_CONST_ISR_UART_ASCLIN0TX_ISR_NEAR )
if (exists(".zrodata.OS_Uart_ASCLIN0TX_ISR_CONST_FAST"))
{
  group OS_Uart_ASCLIN0TX_ISR_CONST_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]zrodata.OS_Uart_ASCLIN0TX_ISR_CONST_FAST";
  }
  "_OS_Uart_ASCLIN0TX_ISR_CONST_FAST_START" = "_lc_gb_OS_Uart_ASCLIN0TX_ISR_CONST_FAST_GROUP";
  "_OS_Uart_ASCLIN0TX_ISR_CONST_FAST_END" = "_lc_ge_OS_Uart_ASCLIN0TX_ISR_CONST_FAST_GROUP" - 1;
  "_OS_Uart_ASCLIN0TX_ISR_CONST_FAST_LIMIT" = "_lc_ge_OS_Uart_ASCLIN0TX_ISR_CONST_FAST_GROUP";
}
else
{
  "_OS_Uart_ASCLIN0TX_ISR_CONST_FAST_START" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_CONST_FAST_END" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_CONST_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_ISR ) || defined ( OS_LINK_CONST_ISR_UART_ASCLIN0TX_ISR ) || defined ( OS_LINK_CONST_ISR_UART_ASCLIN0TX_ISR_INIT )













#endif

#ifdef OS_LINK_CONST_ISR_UART_ASCLIN0TX_ISR
# undef OS_LINK_CONST_ISR_UART_ASCLIN0TX_ISR
#endif

#ifdef OS_LINK_CONST_ISR_UART_ASCLIN0TX_ISR_FAR
# undef OS_LINK_CONST_ISR_UART_ASCLIN0TX_ISR_FAR
#endif

#ifdef OS_LINK_CONST_ISR_UART_ASCLIN0TX_ISR_NEAR
# undef OS_LINK_CONST_ISR_UART_ASCLIN0TX_ISR_NEAR
#endif

#ifdef OS_LINK_CONST_ISR_UART_ASCLIN0TX_ISR_INIT
# undef OS_LINK_CONST_ISR_UART_ASCLIN0TX_ISR_INIT
#endif



#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_ISR ) || defined ( OS_LINK_CONST_ISR_XSIGNALISR_OSCORE0 ) || defined ( OS_LINK_CONST_ISR_XSIGNALISR_OSCORE0_FAR )
if (exists(".rodata.OS_XSignalIsr_OsCore0_CONST"))
{
  group OS_XSignalIsr_OsCore0_CONST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]rodata.OS_XSignalIsr_OsCore0_CONST";
  }
  "_OS_XSignalIsr_OsCore0_CONST_START" = "_lc_gb_OS_XSignalIsr_OsCore0_CONST_GROUP";
  "_OS_XSignalIsr_OsCore0_CONST_END" = "_lc_ge_OS_XSignalIsr_OsCore0_CONST_GROUP" - 1;
  "_OS_XSignalIsr_OsCore0_CONST_LIMIT" = "_lc_ge_OS_XSignalIsr_OsCore0_CONST_GROUP";
}
else
{
  "_OS_XSignalIsr_OsCore0_CONST_START" = 0;
  "_OS_XSignalIsr_OsCore0_CONST_END" = 0;
  "_OS_XSignalIsr_OsCore0_CONST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_ISR ) || defined ( OS_LINK_CONST_ISR_XSIGNALISR_OSCORE0 ) || defined ( OS_LINK_CONST_ISR_XSIGNALISR_OSCORE0_NEAR )
if (exists(".zrodata.OS_XSignalIsr_OsCore0_CONST_FAST"))
{
  group OS_XSignalIsr_OsCore0_CONST_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    select "[.]zrodata.OS_XSignalIsr_OsCore0_CONST_FAST";
  }
  "_OS_XSignalIsr_OsCore0_CONST_FAST_START" = "_lc_gb_OS_XSignalIsr_OsCore0_CONST_FAST_GROUP";
  "_OS_XSignalIsr_OsCore0_CONST_FAST_END" = "_lc_ge_OS_XSignalIsr_OsCore0_CONST_FAST_GROUP" - 1;
  "_OS_XSignalIsr_OsCore0_CONST_FAST_LIMIT" = "_lc_ge_OS_XSignalIsr_OsCore0_CONST_FAST_GROUP";
}
else
{
  "_OS_XSignalIsr_OsCore0_CONST_FAST_START" = 0;
  "_OS_XSignalIsr_OsCore0_CONST_FAST_END" = 0;
  "_OS_XSignalIsr_OsCore0_CONST_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_CONST ) || defined ( OS_LINK_CONST_ISR ) || defined ( OS_LINK_CONST_ISR_XSIGNALISR_OSCORE0 ) || defined ( OS_LINK_CONST_ISR_XSIGNALISR_OSCORE0_INIT )













#endif

#ifdef OS_LINK_CONST_ISR_XSIGNALISR_OSCORE0
# undef OS_LINK_CONST_ISR_XSIGNALISR_OSCORE0
#endif

#ifdef OS_LINK_CONST_ISR_XSIGNALISR_OSCORE0_FAR
# undef OS_LINK_CONST_ISR_XSIGNALISR_OSCORE0_FAR
#endif

#ifdef OS_LINK_CONST_ISR_XSIGNALISR_OSCORE0_NEAR
# undef OS_LINK_CONST_ISR_XSIGNALISR_OSCORE0_NEAR
#endif

#ifdef OS_LINK_CONST_ISR_XSIGNALISR_OSCORE0_INIT
# undef OS_LINK_CONST_ISR_XSIGNALISR_OSCORE0_INIT
#endif



#ifdef OS_LINK_CONST
# undef OS_LINK_CONST
#endif

#ifdef OS_LINK_CONST_APP
# undef OS_LINK_CONST_APP
#endif

#ifdef OS_LINK_CONST_TASK
# undef OS_LINK_CONST_TASK
#endif

#ifdef OS_LINK_CONST_ISR
# undef OS_LINK_CONST_ISR
#endif

#ifdef OS_LINK_CONST_KERNEL
# undef OS_LINK_CONST_KERNEL
#endif

#ifdef OS_LINK_CONST_KERNEL_FAR
# undef OS_LINK_CONST_KERNEL_FAR
#endif

#ifdef OS_LINK_CONST_KERNEL_NEAR
# undef OS_LINK_CONST_KERNEL_NEAR
#endif

#ifdef OS_LINK_INTVEC_CONST
# undef OS_LINK_INTVEC_CONST
#endif

#ifdef OS_LINK_EXCVEC_CONST
# undef OS_LINK_EXCVEC_CONST
#endif


/**********************************************************************************************************************
 *  VAR SECTIONS
 *********************************************************************************************************************/

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_KERNEL ) || defined ( OS_LINK_VAR_KERNEL_FAR ) || defined ( OS_LINK_VAR_KERNEL_FAR_CACHE ) || defined ( OS_LINK_VAR_KERNEL_FAR_CACHE_INIT )
if (exists(".data.OS_CORE0_VAR"))
{
  group OS_CORE0_VAR_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CORE0_VAR_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_CORE0_VAR";
    }
    reserved ".pad.OS_CORE0_VAR" (size=16);
  }
  "_OS_CORE0_VAR_START" = "_lc_gb_OS_CORE0_VAR_GROUP";
  "_OS_CORE0_VAR_END" = "_lc_ub__pad_OS_CORE0_VAR" - 1;
  "_OS_CORE0_VAR_LIMIT" = "_lc_ub__pad_OS_CORE0_VAR";
}
else
{
  "_OS_CORE0_VAR_START" = 0;
  "_OS_CORE0_VAR_END" = 0;
  "_OS_CORE0_VAR_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_KERNEL ) || defined ( OS_LINK_VAR_KERNEL_FAR ) || defined ( OS_LINK_VAR_KERNEL_FAR_CACHE ) || defined ( OS_LINK_VAR_KERNEL_FAR_CACHE_NOINIT )
if (exists(".bss.OS_CORE0_VAR_NOINIT"))
{
  group OS_CORE0_VAR_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CORE0_VAR_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_CORE0_VAR_NOINIT";
    }
    reserved ".pad.OS_CORE0_VAR_NOINIT" (size=16);
  }
  "_OS_CORE0_VAR_NOINIT_START" = "_lc_gb_OS_CORE0_VAR_NOINIT_GROUP";
  "_OS_CORE0_VAR_NOINIT_END" = "_lc_ub__pad_OS_CORE0_VAR_NOINIT" - 1;
  "_OS_CORE0_VAR_NOINIT_LIMIT" = "_lc_ub__pad_OS_CORE0_VAR_NOINIT";
}
else
{
  "_OS_CORE0_VAR_NOINIT_START" = 0;
  "_OS_CORE0_VAR_NOINIT_END" = 0;
  "_OS_CORE0_VAR_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_KERNEL ) || defined ( OS_LINK_VAR_KERNEL_NEAR ) || defined ( OS_LINK_VAR_KERNEL_NEAR_CACHE ) || defined ( OS_LINK_VAR_KERNEL_NEAR_CACHE_INIT )
if (exists(".zdata.OS_CORE0_VAR_FAST"))
{
  group OS_CORE0_VAR_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CORE0_VAR_FAST_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_CORE0_VAR_FAST";
    }
    reserved ".pad.OS_CORE0_VAR_FAST" (size=16);
  }
  "_OS_CORE0_VAR_FAST_START" = "_lc_gb_OS_CORE0_VAR_FAST_GROUP";
  "_OS_CORE0_VAR_FAST_END" = "_lc_ub__pad_OS_CORE0_VAR_FAST" - 1;
  "_OS_CORE0_VAR_FAST_LIMIT" = "_lc_ub__pad_OS_CORE0_VAR_FAST";
}
else
{
  "_OS_CORE0_VAR_FAST_START" = 0;
  "_OS_CORE0_VAR_FAST_END" = 0;
  "_OS_CORE0_VAR_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_KERNEL ) || defined ( OS_LINK_VAR_KERNEL_NEAR ) || defined ( OS_LINK_VAR_KERNEL_NEAR_CACHE ) || defined ( OS_LINK_VAR_KERNEL_NEAR_CACHE_NOINIT )
if (exists(".zbss.OS_CORE0_VAR_FAST_NOINIT"))
{
  group OS_CORE0_VAR_FAST_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CORE0_VAR_FAST_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_CORE0_VAR_FAST_NOINIT";
    }
    reserved ".pad.OS_CORE0_VAR_FAST_NOINIT" (size=16);
  }
  "_OS_CORE0_VAR_FAST_NOINIT_START" = "_lc_gb_OS_CORE0_VAR_FAST_NOINIT_GROUP";
  "_OS_CORE0_VAR_FAST_NOINIT_END" = "_lc_ub__pad_OS_CORE0_VAR_FAST_NOINIT" - 1;
  "_OS_CORE0_VAR_FAST_NOINIT_LIMIT" = "_lc_ub__pad_OS_CORE0_VAR_FAST_NOINIT";
}
else
{
  "_OS_CORE0_VAR_FAST_NOINIT_START" = 0;
  "_OS_CORE0_VAR_FAST_NOINIT_END" = 0;
  "_OS_CORE0_VAR_FAST_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_KERNEL ) || defined ( OS_LINK_VAR_KERNEL_FAR ) || defined ( OS_LINK_VAR_KERNEL_FAR_NOCACHE ) || defined ( OS_LINK_VAR_KERNEL_FAR_NOCACHE_INIT )
if (exists(".data.OS_CORE0_VAR_NOCACHE"))
{
  group OS_CORE0_VAR_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CORE0_VAR_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_CORE0_VAR_NOCACHE";
    }
    reserved ".pad.OS_CORE0_VAR_NOCACHE" (size=16);
  }
  "_OS_CORE0_VAR_NOCACHE_START" = "_lc_gb_OS_CORE0_VAR_NOCACHE_GROUP";
  "_OS_CORE0_VAR_NOCACHE_END" = "_lc_ub__pad_OS_CORE0_VAR_NOCACHE" - 1;
  "_OS_CORE0_VAR_NOCACHE_LIMIT" = "_lc_ub__pad_OS_CORE0_VAR_NOCACHE";
}
else
{
  "_OS_CORE0_VAR_NOCACHE_START" = 0;
  "_OS_CORE0_VAR_NOCACHE_END" = 0;
  "_OS_CORE0_VAR_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_KERNEL ) || defined ( OS_LINK_VAR_KERNEL_FAR ) || defined ( OS_LINK_VAR_KERNEL_FAR_NOCACHE ) || defined ( OS_LINK_VAR_KERNEL_FAR_NOCACHE_NOINIT )
if (exists(".bss.OS_CORE0_VAR_NOCACHE_NOINIT"))
{
  group OS_CORE0_VAR_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CORE0_VAR_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_CORE0_VAR_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_CORE0_VAR_NOCACHE_NOINIT" (size=16);
  }
  "_OS_CORE0_VAR_NOCACHE_NOINIT_START" = "_lc_gb_OS_CORE0_VAR_NOCACHE_NOINIT_GROUP";
  "_OS_CORE0_VAR_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_CORE0_VAR_NOCACHE_NOINIT" - 1;
  "_OS_CORE0_VAR_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_CORE0_VAR_NOCACHE_NOINIT";
}
else
{
  "_OS_CORE0_VAR_NOCACHE_NOINIT_START" = 0;
  "_OS_CORE0_VAR_NOCACHE_NOINIT_END" = 0;
  "_OS_CORE0_VAR_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_KERNEL ) || defined ( OS_LINK_VAR_KERNEL_NEAR ) || defined ( OS_LINK_VAR_KERNEL_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_KERNEL_NEAR_NOCACHE_INIT )
if (exists(".zdata.OS_CORE0_VAR_FAST_NOCACHE"))
{
  group OS_CORE0_VAR_FAST_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CORE0_VAR_FAST_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_CORE0_VAR_FAST_NOCACHE";
    }
    reserved ".pad.OS_CORE0_VAR_FAST_NOCACHE" (size=16);
  }
  "_OS_CORE0_VAR_FAST_NOCACHE_START" = "_lc_gb_OS_CORE0_VAR_FAST_NOCACHE_GROUP";
  "_OS_CORE0_VAR_FAST_NOCACHE_END" = "_lc_ub__pad_OS_CORE0_VAR_FAST_NOCACHE" - 1;
  "_OS_CORE0_VAR_FAST_NOCACHE_LIMIT" = "_lc_ub__pad_OS_CORE0_VAR_FAST_NOCACHE";
}
else
{
  "_OS_CORE0_VAR_FAST_NOCACHE_START" = 0;
  "_OS_CORE0_VAR_FAST_NOCACHE_END" = 0;
  "_OS_CORE0_VAR_FAST_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_KERNEL ) || defined ( OS_LINK_VAR_KERNEL_NEAR ) || defined ( OS_LINK_VAR_KERNEL_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_KERNEL_NEAR_NOCACHE_NOINIT )
if (exists(".zbss.OS_CORE0_VAR_FAST_NOCACHE_NOINIT"))
{
  group OS_CORE0_VAR_FAST_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CORE0_VAR_FAST_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_CORE0_VAR_FAST_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_CORE0_VAR_FAST_NOCACHE_NOINIT" (size=16);
  }
  "_OS_CORE0_VAR_FAST_NOCACHE_NOINIT_START" = "_lc_gb_OS_CORE0_VAR_FAST_NOCACHE_NOINIT_GROUP";
  "_OS_CORE0_VAR_FAST_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_CORE0_VAR_FAST_NOCACHE_NOINIT" - 1;
  "_OS_CORE0_VAR_FAST_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_CORE0_VAR_FAST_NOCACHE_NOINIT";
}
else
{
  "_OS_CORE0_VAR_FAST_NOCACHE_NOINIT_START" = 0;
  "_OS_CORE0_VAR_FAST_NOCACHE_NOINIT_END" = 0;
  "_OS_CORE0_VAR_FAST_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_KERNEL_TRACE ) || defined ( OS_LINK_KERNEL_TRACE_FAR )
if (exists(".bss.OS_PUBLIC_CORE0_VAR_NOINIT"))
{
  group OS_PUBLIC_CORE0_VAR_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_PUBLIC_CORE0_VAR_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_PUBLIC_CORE0_VAR_NOINIT";
    }
    reserved ".pad.OS_PUBLIC_CORE0_VAR_NOINIT" (size=16);
  }
  "_OS_PUBLIC_CORE0_VAR_NOINIT_START" = "_lc_gb_OS_PUBLIC_CORE0_VAR_NOINIT_GROUP";
  "_OS_PUBLIC_CORE0_VAR_NOINIT_END" = "_lc_ub__pad_OS_PUBLIC_CORE0_VAR_NOINIT" - 1;
  "_OS_PUBLIC_CORE0_VAR_NOINIT_LIMIT" = "_lc_ub__pad_OS_PUBLIC_CORE0_VAR_NOINIT";
}
else
{
  "_OS_PUBLIC_CORE0_VAR_NOINIT_START" = 0;
  "_OS_PUBLIC_CORE0_VAR_NOINIT_END" = 0;
  "_OS_PUBLIC_CORE0_VAR_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_KERNEL_TRACE ) || defined ( OS_LINK_KERNEL_TRACE_NEAR )
if (exists(".bss.OS_PUBLIC_CORE0_VAR_FAST_NOINIT"))
{
  group OS_PUBLIC_CORE0_VAR_FAST_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_PUBLIC_CORE0_VAR_FAST_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_PUBLIC_CORE0_VAR_FAST_NOINIT";
    }
    reserved ".pad.OS_PUBLIC_CORE0_VAR_FAST_NOINIT" (size=16);
  }
  "_OS_PUBLIC_CORE0_VAR_FAST_NOINIT_START" = "_lc_gb_OS_PUBLIC_CORE0_VAR_FAST_NOINIT_GROUP";
  "_OS_PUBLIC_CORE0_VAR_FAST_NOINIT_END" = "_lc_ub__pad_OS_PUBLIC_CORE0_VAR_FAST_NOINIT" - 1;
  "_OS_PUBLIC_CORE0_VAR_FAST_NOINIT_LIMIT" = "_lc_ub__pad_OS_PUBLIC_CORE0_VAR_FAST_NOINIT";
}
else
{
  "_OS_PUBLIC_CORE0_VAR_FAST_NOINIT_START" = 0;
  "_OS_PUBLIC_CORE0_VAR_FAST_NOINIT_END" = 0;
  "_OS_PUBLIC_CORE0_VAR_FAST_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_KERNEL_BARRIERS ) || defined ( OS_LINK_KERNEL_BARRIERS_FAR )
if (exists(".bss.OS_BARRIER_CORE0_VAR_NOCACHE_NOINIT"))
{
  group OS_BARRIER_CORE0_VAR_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BARRIER_CORE0_VAR_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_BARRIER_CORE0_VAR_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_BARRIER_CORE0_VAR_NOCACHE_NOINIT" (size=16);
  }
  "_OS_BARRIER_CORE0_VAR_NOCACHE_NOINIT_START" = "_lc_gb_OS_BARRIER_CORE0_VAR_NOCACHE_NOINIT_GROUP";
  "_OS_BARRIER_CORE0_VAR_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_BARRIER_CORE0_VAR_NOCACHE_NOINIT" - 1;
  "_OS_BARRIER_CORE0_VAR_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_BARRIER_CORE0_VAR_NOCACHE_NOINIT";
}
else
{
  "_OS_BARRIER_CORE0_VAR_NOCACHE_NOINIT_START" = 0;
  "_OS_BARRIER_CORE0_VAR_NOCACHE_NOINIT_END" = 0;
  "_OS_BARRIER_CORE0_VAR_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_KERNEL_BARRIERS ) || defined ( OS_LINK_KERNEL_BARRIERS_NEAR )
if (exists(".bss.OS_BARRIER_CORE0_VAR_FAST_NOCACHE_NOINIT"))
{
  group OS_BARRIER_CORE0_VAR_FAST_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BARRIER_CORE0_VAR_FAST_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_BARRIER_CORE0_VAR_FAST_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_BARRIER_CORE0_VAR_FAST_NOCACHE_NOINIT" (size=16);
  }
  "_OS_BARRIER_CORE0_VAR_FAST_NOCACHE_NOINIT_START" = "_lc_gb_OS_BARRIER_CORE0_VAR_FAST_NOCACHE_NOINIT_GROUP";
  "_OS_BARRIER_CORE0_VAR_FAST_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_BARRIER_CORE0_VAR_FAST_NOCACHE_NOINIT" - 1;
  "_OS_BARRIER_CORE0_VAR_FAST_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_BARRIER_CORE0_VAR_FAST_NOCACHE_NOINIT";
}
else
{
  "_OS_BARRIER_CORE0_VAR_FAST_NOCACHE_NOINIT_START" = 0;
  "_OS_BARRIER_CORE0_VAR_FAST_NOCACHE_NOINIT_END" = 0;
  "_OS_BARRIER_CORE0_VAR_FAST_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_KERNEL_CORESTATUS ) || defined ( OS_LINK_KERNEL_CORESTATUS_FAR )
if (exists(".bss.OS_CORESTATUS_CORE0_VAR_NOCACHE_NOINIT"))
{
  group OS_CORESTATUS_CORE0_VAR_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CORESTATUS_CORE0_VAR_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_CORESTATUS_CORE0_VAR_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_CORESTATUS_CORE0_VAR_NOCACHE_NOINIT" (size=16);
  }
  "_OS_CORESTATUS_CORE0_VAR_NOCACHE_NOINIT_START" = "_lc_gb_OS_CORESTATUS_CORE0_VAR_NOCACHE_NOINIT_GROUP";
  "_OS_CORESTATUS_CORE0_VAR_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_CORESTATUS_CORE0_VAR_NOCACHE_NOINIT" - 1;
  "_OS_CORESTATUS_CORE0_VAR_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_CORESTATUS_CORE0_VAR_NOCACHE_NOINIT";
}
else
{
  "_OS_CORESTATUS_CORE0_VAR_NOCACHE_NOINIT_START" = 0;
  "_OS_CORESTATUS_CORE0_VAR_NOCACHE_NOINIT_END" = 0;
  "_OS_CORESTATUS_CORE0_VAR_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_KERNEL_CORESTATUS ) || defined ( OS_LINK_KERNEL_CORESTATUS_NEAR )
if (exists(".bss.OS_CORESTATUS_CORE0_VAR_FAST_NOCACHE_NOINIT"))
{
  group OS_CORESTATUS_CORE0_VAR_FAST_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CORESTATUS_CORE0_VAR_FAST_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_CORESTATUS_CORE0_VAR_FAST_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_CORESTATUS_CORE0_VAR_FAST_NOCACHE_NOINIT" (size=16);
  }
  "_OS_CORESTATUS_CORE0_VAR_FAST_NOCACHE_NOINIT_START" = "_lc_gb_OS_CORESTATUS_CORE0_VAR_FAST_NOCACHE_NOINIT_GROUP";
  "_OS_CORESTATUS_CORE0_VAR_FAST_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_CORESTATUS_CORE0_VAR_FAST_NOCACHE_NOINIT" - 1;
  "_OS_CORESTATUS_CORE0_VAR_FAST_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_CORESTATUS_CORE0_VAR_FAST_NOCACHE_NOINIT";
}
else
{
  "_OS_CORESTATUS_CORE0_VAR_FAST_NOCACHE_NOINIT_START" = 0;
  "_OS_CORESTATUS_CORE0_VAR_FAST_NOCACHE_NOINIT_END" = 0;
  "_OS_CORESTATUS_CORE0_VAR_FAST_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif


#ifdef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0
group OS_SystemApplication_OsCore0_VAR_ALL_GROUP(ordered, contiguous, fill, align=8)
{
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_APP ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0 ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_CACHE ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_CACHE_INIT )
if (exists(".data.OS_SystemApplication_OsCore0_VAR"))
{
  group OS_SystemApplication_OsCore0_VAR_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_SystemApplication_OsCore0_VAR_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_SystemApplication_OsCore0_VAR";
    }
    reserved ".pad.OS_SystemApplication_OsCore0_VAR" (size=16);
  }
  "_OS_SystemApplication_OsCore0_VAR_START" = "_lc_gb_OS_SystemApplication_OsCore0_VAR_GROUP";
  "_OS_SystemApplication_OsCore0_VAR_END" = "_lc_ub__pad_OS_SystemApplication_OsCore0_VAR" - 1;
  "_OS_SystemApplication_OsCore0_VAR_LIMIT" = "_lc_ub__pad_OS_SystemApplication_OsCore0_VAR";
}
else
{
  "_OS_SystemApplication_OsCore0_VAR_START" = 0;
  "_OS_SystemApplication_OsCore0_VAR_END" = 0;
  "_OS_SystemApplication_OsCore0_VAR_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_APP ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0 ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_CACHE ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_CACHE_NOINIT )
if (exists(".bss.OS_SystemApplication_OsCore0_VAR_NOINIT"))
{
  group OS_SystemApplication_OsCore0_VAR_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_SystemApplication_OsCore0_VAR_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_SystemApplication_OsCore0_VAR_NOINIT";
    }
    reserved ".pad.OS_SystemApplication_OsCore0_VAR_NOINIT" (size=16);
  }
  "_OS_SystemApplication_OsCore0_VAR_NOINIT_START" = "_lc_gb_OS_SystemApplication_OsCore0_VAR_NOINIT_GROUP";
  "_OS_SystemApplication_OsCore0_VAR_NOINIT_END" = "_lc_ub__pad_OS_SystemApplication_OsCore0_VAR_NOINIT" - 1;
  "_OS_SystemApplication_OsCore0_VAR_NOINIT_LIMIT" = "_lc_ub__pad_OS_SystemApplication_OsCore0_VAR_NOINIT";
}
else
{
  "_OS_SystemApplication_OsCore0_VAR_NOINIT_START" = 0;
  "_OS_SystemApplication_OsCore0_VAR_NOINIT_END" = 0;
  "_OS_SystemApplication_OsCore0_VAR_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_APP ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0 ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_CACHE ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_CACHE_ZERO_INIT )
if (exists(".bss.OS_SystemApplication_OsCore0_VAR_ZERO_INIT_bss") || exists(".data.OS_SystemApplication_OsCore0_VAR_ZERO_INIT"))
{
  group OS_SystemApplication_OsCore0_VAR_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_SystemApplication_OsCore0_VAR_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_SystemApplication_OsCore0_VAR_ZERO_INIT_bss";
      select "[.]data.OS_SystemApplication_OsCore0_VAR_ZERO_INIT";
    }
    reserved ".pad.OS_SystemApplication_OsCore0_VAR_ZERO_INIT" (size=16);
  }
  "_OS_SystemApplication_OsCore0_VAR_ZERO_INIT_START" = "_lc_gb_OS_SystemApplication_OsCore0_VAR_ZERO_INIT_GROUP";
  "_OS_SystemApplication_OsCore0_VAR_ZERO_INIT_END" = "_lc_ub__pad_OS_SystemApplication_OsCore0_VAR_ZERO_INIT" - 1;
  "_OS_SystemApplication_OsCore0_VAR_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_SystemApplication_OsCore0_VAR_ZERO_INIT";
}
else
{
  "_OS_SystemApplication_OsCore0_VAR_ZERO_INIT_START" = 0;
  "_OS_SystemApplication_OsCore0_VAR_ZERO_INIT_END" = 0;
  "_OS_SystemApplication_OsCore0_VAR_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_APP ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0 ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_CACHE ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_CACHE_INIT )
if (exists(".zdata.OS_SystemApplication_OsCore0_VAR_FAST"))
{
  group OS_SystemApplication_OsCore0_VAR_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_SystemApplication_OsCore0_VAR_FAST_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_SystemApplication_OsCore0_VAR_FAST";
    }
    reserved ".pad.OS_SystemApplication_OsCore0_VAR_FAST" (size=16);
  }
  "_OS_SystemApplication_OsCore0_VAR_FAST_START" = "_lc_gb_OS_SystemApplication_OsCore0_VAR_FAST_GROUP";
  "_OS_SystemApplication_OsCore0_VAR_FAST_END" = "_lc_ub__pad_OS_SystemApplication_OsCore0_VAR_FAST" - 1;
  "_OS_SystemApplication_OsCore0_VAR_FAST_LIMIT" = "_lc_ub__pad_OS_SystemApplication_OsCore0_VAR_FAST";
}
else
{
  "_OS_SystemApplication_OsCore0_VAR_FAST_START" = 0;
  "_OS_SystemApplication_OsCore0_VAR_FAST_END" = 0;
  "_OS_SystemApplication_OsCore0_VAR_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_APP ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0 ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_CACHE ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_CACHE_NOINIT )
if (exists(".zbss.OS_SystemApplication_OsCore0_VAR_FAST_NOINIT"))
{
  group OS_SystemApplication_OsCore0_VAR_FAST_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_SystemApplication_OsCore0_VAR_FAST_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_SystemApplication_OsCore0_VAR_FAST_NOINIT";
    }
    reserved ".pad.OS_SystemApplication_OsCore0_VAR_FAST_NOINIT" (size=16);
  }
  "_OS_SystemApplication_OsCore0_VAR_FAST_NOINIT_START" = "_lc_gb_OS_SystemApplication_OsCore0_VAR_FAST_NOINIT_GROUP";
  "_OS_SystemApplication_OsCore0_VAR_FAST_NOINIT_END" = "_lc_ub__pad_OS_SystemApplication_OsCore0_VAR_FAST_NOINIT" - 1;
  "_OS_SystemApplication_OsCore0_VAR_FAST_NOINIT_LIMIT" = "_lc_ub__pad_OS_SystemApplication_OsCore0_VAR_FAST_NOINIT";
}
else
{
  "_OS_SystemApplication_OsCore0_VAR_FAST_NOINIT_START" = 0;
  "_OS_SystemApplication_OsCore0_VAR_FAST_NOINIT_END" = 0;
  "_OS_SystemApplication_OsCore0_VAR_FAST_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_APP ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0 ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_CACHE ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_CACHE_ZERO_INIT )
if (exists(".zbss.OS_SystemApplication_OsCore0_VAR_FAST_ZERO_INIT_bss") || exists(".zdata.OS_SystemApplication_OsCore0_VAR_FAST_ZERO_INIT"))
{
  group OS_SystemApplication_OsCore0_VAR_FAST_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_SystemApplication_OsCore0_VAR_FAST_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_SystemApplication_OsCore0_VAR_FAST_ZERO_INIT_bss";
      select "[.]zdata.OS_SystemApplication_OsCore0_VAR_FAST_ZERO_INIT";
    }
    reserved ".pad.OS_SystemApplication_OsCore0_VAR_FAST_ZERO_INIT" (size=16);
  }
  "_OS_SystemApplication_OsCore0_VAR_FAST_ZERO_INIT_START" = "_lc_gb_OS_SystemApplication_OsCore0_VAR_FAST_ZERO_INIT_GROUP";
  "_OS_SystemApplication_OsCore0_VAR_FAST_ZERO_INIT_END" = "_lc_ub__pad_OS_SystemApplication_OsCore0_VAR_FAST_ZERO_INIT" - 1;
  "_OS_SystemApplication_OsCore0_VAR_FAST_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_SystemApplication_OsCore0_VAR_FAST_ZERO_INIT";
}
else
{
  "_OS_SystemApplication_OsCore0_VAR_FAST_ZERO_INIT_START" = 0;
  "_OS_SystemApplication_OsCore0_VAR_FAST_ZERO_INIT_END" = 0;
  "_OS_SystemApplication_OsCore0_VAR_FAST_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_APP ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0 ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_NOCACHE ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_NOCACHE_INIT )
if (exists(".data.OS_SystemApplication_OsCore0_VAR_NOCACHE"))
{
  group OS_SystemApplication_OsCore0_VAR_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_SystemApplication_OsCore0_VAR_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_SystemApplication_OsCore0_VAR_NOCACHE";
    }
    reserved ".pad.OS_SystemApplication_OsCore0_VAR_NOCACHE" (size=16);
  }
  "_OS_SystemApplication_OsCore0_VAR_NOCACHE_START" = "_lc_gb_OS_SystemApplication_OsCore0_VAR_NOCACHE_GROUP";
  "_OS_SystemApplication_OsCore0_VAR_NOCACHE_END" = "_lc_ub__pad_OS_SystemApplication_OsCore0_VAR_NOCACHE" - 1;
  "_OS_SystemApplication_OsCore0_VAR_NOCACHE_LIMIT" = "_lc_ub__pad_OS_SystemApplication_OsCore0_VAR_NOCACHE";
}
else
{
  "_OS_SystemApplication_OsCore0_VAR_NOCACHE_START" = 0;
  "_OS_SystemApplication_OsCore0_VAR_NOCACHE_END" = 0;
  "_OS_SystemApplication_OsCore0_VAR_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_APP ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0 ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_NOCACHE ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_NOCACHE_NOINIT )
if (exists(".bss.OS_SystemApplication_OsCore0_VAR_NOCACHE_NOINIT"))
{
  group OS_SystemApplication_OsCore0_VAR_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_SystemApplication_OsCore0_VAR_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_SystemApplication_OsCore0_VAR_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_SystemApplication_OsCore0_VAR_NOCACHE_NOINIT" (size=16);
  }
  "_OS_SystemApplication_OsCore0_VAR_NOCACHE_NOINIT_START" = "_lc_gb_OS_SystemApplication_OsCore0_VAR_NOCACHE_NOINIT_GROUP";
  "_OS_SystemApplication_OsCore0_VAR_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_SystemApplication_OsCore0_VAR_NOCACHE_NOINIT" - 1;
  "_OS_SystemApplication_OsCore0_VAR_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_SystemApplication_OsCore0_VAR_NOCACHE_NOINIT";
}
else
{
  "_OS_SystemApplication_OsCore0_VAR_NOCACHE_NOINIT_START" = 0;
  "_OS_SystemApplication_OsCore0_VAR_NOCACHE_NOINIT_END" = 0;
  "_OS_SystemApplication_OsCore0_VAR_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_APP ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0 ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_NOCACHE ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_NOCACHE_ZERO_INIT )
if (exists(".bss.OS_SystemApplication_OsCore0_VAR_NOCACHE_ZERO_INIT_bss") || exists(".data.OS_SystemApplication_OsCore0_VAR_NOCACHE_ZERO_INIT"))
{
  group OS_SystemApplication_OsCore0_VAR_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_SystemApplication_OsCore0_VAR_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_SystemApplication_OsCore0_VAR_NOCACHE_ZERO_INIT_bss";
      select "[.]data.OS_SystemApplication_OsCore0_VAR_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_SystemApplication_OsCore0_VAR_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_SystemApplication_OsCore0_VAR_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_SystemApplication_OsCore0_VAR_NOCACHE_ZERO_INIT_GROUP";
  "_OS_SystemApplication_OsCore0_VAR_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_SystemApplication_OsCore0_VAR_NOCACHE_ZERO_INIT" - 1;
  "_OS_SystemApplication_OsCore0_VAR_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_SystemApplication_OsCore0_VAR_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_SystemApplication_OsCore0_VAR_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_SystemApplication_OsCore0_VAR_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_SystemApplication_OsCore0_VAR_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_APP ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0 ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_NOCACHE_INIT )
if (exists(".zdata.OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE"))
{
  group OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE";
    }
    reserved ".pad.OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE" (size=16);
  }
  "_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_START" = "_lc_gb_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_GROUP";
  "_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_END" = "_lc_ub__pad_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE" - 1;
  "_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_LIMIT" = "_lc_ub__pad_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE";
}
else
{
  "_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_START" = 0;
  "_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_END" = 0;
  "_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_APP ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0 ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_NOCACHE_NOINIT )
if (exists(".zbss.OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_NOINIT"))
{
  group OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_NOINIT" (size=16);
  }
  "_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_NOINIT_START" = "_lc_gb_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_NOINIT_GROUP";
  "_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_NOINIT" - 1;
  "_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_NOINIT";
}
else
{
  "_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_NOINIT_START" = 0;
  "_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_NOINIT_END" = 0;
  "_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_APP ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0 ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_NOCACHE_ZERO_INIT )
if (exists(".zbss.OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_bss") || exists(".zdata.OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT"))
{
  group OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_bss";
      select "[.]zdata.OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_GROUP";
  "_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT" - 1;
  "_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_SystemApplication_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#ifdef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0
} /* OS_SystemApplication_OsCore0_VAR_ALL_GROUP */
"_OS_SystemApplication_OsCore0_VAR_ALL_START" = "_lc_gb_OS_SystemApplication_OsCore0_VAR_ALL_GROUP";
"_OS_SystemApplication_OsCore0_VAR_ALL_END" = "_lc_ge_OS_SystemApplication_OsCore0_VAR_ALL_GROUP" - 1;
"_OS_SystemApplication_OsCore0_VAR_ALL_LIMIT" = "_lc_ge_OS_SystemApplication_OsCore0_VAR_ALL_GROUP";

# undef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0
#endif

#ifdef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR
# undef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR
#endif

#ifdef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_CACHE
# undef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_CACHE
#endif

#ifdef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_CACHE_INIT
# undef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_CACHE_NOINIT
# undef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_NOCACHE
# undef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_NOCACHE_INIT
# undef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_FAR_NOCACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR
# undef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR
#endif

#ifdef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_CACHE
# undef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_CACHE
#endif

#ifdef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_CACHE_INIT
# undef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_CACHE_NOINIT
# undef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_NOCACHE
# undef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_NOCACHE_INIT
# undef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_APP_SYSTEMAPPLICATION_OSCORE0_NEAR_NOCACHE_ZERO_INIT
#endif



#ifdef OS_LINK_VAR_TASK_APPL_TASK_5MS
group OS_Appl_Task_5ms_VAR_ALL_GROUP(ordered, contiguous, fill, align=8)
{
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_CACHE_INIT )
if (exists(".data.OS_Appl_Task_5ms_VAR"))
{
  group OS_Appl_Task_5ms_VAR_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Appl_Task_5ms_VAR_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_Appl_Task_5ms_VAR";
    }
    reserved ".pad.OS_Appl_Task_5ms_VAR" (size=16);
  }
  "_OS_Appl_Task_5ms_VAR_START" = "_lc_gb_OS_Appl_Task_5ms_VAR_GROUP";
  "_OS_Appl_Task_5ms_VAR_END" = "_lc_ub__pad_OS_Appl_Task_5ms_VAR" - 1;
  "_OS_Appl_Task_5ms_VAR_LIMIT" = "_lc_ub__pad_OS_Appl_Task_5ms_VAR";
}
else
{
  "_OS_Appl_Task_5ms_VAR_START" = 0;
  "_OS_Appl_Task_5ms_VAR_END" = 0;
  "_OS_Appl_Task_5ms_VAR_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_CACHE_NOINIT )
if (exists(".bss.OS_Appl_Task_5ms_VAR_NOINIT"))
{
  group OS_Appl_Task_5ms_VAR_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Appl_Task_5ms_VAR_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Appl_Task_5ms_VAR_NOINIT";
    }
    reserved ".pad.OS_Appl_Task_5ms_VAR_NOINIT" (size=16);
  }
  "_OS_Appl_Task_5ms_VAR_NOINIT_START" = "_lc_gb_OS_Appl_Task_5ms_VAR_NOINIT_GROUP";
  "_OS_Appl_Task_5ms_VAR_NOINIT_END" = "_lc_ub__pad_OS_Appl_Task_5ms_VAR_NOINIT" - 1;
  "_OS_Appl_Task_5ms_VAR_NOINIT_LIMIT" = "_lc_ub__pad_OS_Appl_Task_5ms_VAR_NOINIT";
}
else
{
  "_OS_Appl_Task_5ms_VAR_NOINIT_START" = 0;
  "_OS_Appl_Task_5ms_VAR_NOINIT_END" = 0;
  "_OS_Appl_Task_5ms_VAR_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_CACHE_ZERO_INIT )
if (exists(".bss.OS_Appl_Task_5ms_VAR_ZERO_INIT_bss") || exists(".data.OS_Appl_Task_5ms_VAR_ZERO_INIT"))
{
  group OS_Appl_Task_5ms_VAR_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Appl_Task_5ms_VAR_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Appl_Task_5ms_VAR_ZERO_INIT_bss";
      select "[.]data.OS_Appl_Task_5ms_VAR_ZERO_INIT";
    }
    reserved ".pad.OS_Appl_Task_5ms_VAR_ZERO_INIT" (size=16);
  }
  "_OS_Appl_Task_5ms_VAR_ZERO_INIT_START" = "_lc_gb_OS_Appl_Task_5ms_VAR_ZERO_INIT_GROUP";
  "_OS_Appl_Task_5ms_VAR_ZERO_INIT_END" = "_lc_ub__pad_OS_Appl_Task_5ms_VAR_ZERO_INIT" - 1;
  "_OS_Appl_Task_5ms_VAR_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Appl_Task_5ms_VAR_ZERO_INIT";
}
else
{
  "_OS_Appl_Task_5ms_VAR_ZERO_INIT_START" = 0;
  "_OS_Appl_Task_5ms_VAR_ZERO_INIT_END" = 0;
  "_OS_Appl_Task_5ms_VAR_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_CACHE_INIT )
if (exists(".zdata.OS_Appl_Task_5ms_VAR_FAST"))
{
  group OS_Appl_Task_5ms_VAR_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Appl_Task_5ms_VAR_FAST_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_Appl_Task_5ms_VAR_FAST";
    }
    reserved ".pad.OS_Appl_Task_5ms_VAR_FAST" (size=16);
  }
  "_OS_Appl_Task_5ms_VAR_FAST_START" = "_lc_gb_OS_Appl_Task_5ms_VAR_FAST_GROUP";
  "_OS_Appl_Task_5ms_VAR_FAST_END" = "_lc_ub__pad_OS_Appl_Task_5ms_VAR_FAST" - 1;
  "_OS_Appl_Task_5ms_VAR_FAST_LIMIT" = "_lc_ub__pad_OS_Appl_Task_5ms_VAR_FAST";
}
else
{
  "_OS_Appl_Task_5ms_VAR_FAST_START" = 0;
  "_OS_Appl_Task_5ms_VAR_FAST_END" = 0;
  "_OS_Appl_Task_5ms_VAR_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_CACHE_NOINIT )
if (exists(".zbss.OS_Appl_Task_5ms_VAR_FAST_NOINIT"))
{
  group OS_Appl_Task_5ms_VAR_FAST_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Appl_Task_5ms_VAR_FAST_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Appl_Task_5ms_VAR_FAST_NOINIT";
    }
    reserved ".pad.OS_Appl_Task_5ms_VAR_FAST_NOINIT" (size=16);
  }
  "_OS_Appl_Task_5ms_VAR_FAST_NOINIT_START" = "_lc_gb_OS_Appl_Task_5ms_VAR_FAST_NOINIT_GROUP";
  "_OS_Appl_Task_5ms_VAR_FAST_NOINIT_END" = "_lc_ub__pad_OS_Appl_Task_5ms_VAR_FAST_NOINIT" - 1;
  "_OS_Appl_Task_5ms_VAR_FAST_NOINIT_LIMIT" = "_lc_ub__pad_OS_Appl_Task_5ms_VAR_FAST_NOINIT";
}
else
{
  "_OS_Appl_Task_5ms_VAR_FAST_NOINIT_START" = 0;
  "_OS_Appl_Task_5ms_VAR_FAST_NOINIT_END" = 0;
  "_OS_Appl_Task_5ms_VAR_FAST_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_CACHE_ZERO_INIT )
if (exists(".zbss.OS_Appl_Task_5ms_VAR_FAST_ZERO_INIT_bss") || exists(".zdata.OS_Appl_Task_5ms_VAR_FAST_ZERO_INIT"))
{
  group OS_Appl_Task_5ms_VAR_FAST_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Appl_Task_5ms_VAR_FAST_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Appl_Task_5ms_VAR_FAST_ZERO_INIT_bss";
      select "[.]zdata.OS_Appl_Task_5ms_VAR_FAST_ZERO_INIT";
    }
    reserved ".pad.OS_Appl_Task_5ms_VAR_FAST_ZERO_INIT" (size=16);
  }
  "_OS_Appl_Task_5ms_VAR_FAST_ZERO_INIT_START" = "_lc_gb_OS_Appl_Task_5ms_VAR_FAST_ZERO_INIT_GROUP";
  "_OS_Appl_Task_5ms_VAR_FAST_ZERO_INIT_END" = "_lc_ub__pad_OS_Appl_Task_5ms_VAR_FAST_ZERO_INIT" - 1;
  "_OS_Appl_Task_5ms_VAR_FAST_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Appl_Task_5ms_VAR_FAST_ZERO_INIT";
}
else
{
  "_OS_Appl_Task_5ms_VAR_FAST_ZERO_INIT_START" = 0;
  "_OS_Appl_Task_5ms_VAR_FAST_ZERO_INIT_END" = 0;
  "_OS_Appl_Task_5ms_VAR_FAST_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_NOCACHE_INIT )
if (exists(".data.OS_Appl_Task_5ms_VAR_NOCACHE"))
{
  group OS_Appl_Task_5ms_VAR_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Appl_Task_5ms_VAR_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_Appl_Task_5ms_VAR_NOCACHE";
    }
    reserved ".pad.OS_Appl_Task_5ms_VAR_NOCACHE" (size=16);
  }
  "_OS_Appl_Task_5ms_VAR_NOCACHE_START" = "_lc_gb_OS_Appl_Task_5ms_VAR_NOCACHE_GROUP";
  "_OS_Appl_Task_5ms_VAR_NOCACHE_END" = "_lc_ub__pad_OS_Appl_Task_5ms_VAR_NOCACHE" - 1;
  "_OS_Appl_Task_5ms_VAR_NOCACHE_LIMIT" = "_lc_ub__pad_OS_Appl_Task_5ms_VAR_NOCACHE";
}
else
{
  "_OS_Appl_Task_5ms_VAR_NOCACHE_START" = 0;
  "_OS_Appl_Task_5ms_VAR_NOCACHE_END" = 0;
  "_OS_Appl_Task_5ms_VAR_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_NOCACHE_NOINIT )
if (exists(".bss.OS_Appl_Task_5ms_VAR_NOCACHE_NOINIT"))
{
  group OS_Appl_Task_5ms_VAR_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Appl_Task_5ms_VAR_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Appl_Task_5ms_VAR_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_Appl_Task_5ms_VAR_NOCACHE_NOINIT" (size=16);
  }
  "_OS_Appl_Task_5ms_VAR_NOCACHE_NOINIT_START" = "_lc_gb_OS_Appl_Task_5ms_VAR_NOCACHE_NOINIT_GROUP";
  "_OS_Appl_Task_5ms_VAR_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_Appl_Task_5ms_VAR_NOCACHE_NOINIT" - 1;
  "_OS_Appl_Task_5ms_VAR_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_Appl_Task_5ms_VAR_NOCACHE_NOINIT";
}
else
{
  "_OS_Appl_Task_5ms_VAR_NOCACHE_NOINIT_START" = 0;
  "_OS_Appl_Task_5ms_VAR_NOCACHE_NOINIT_END" = 0;
  "_OS_Appl_Task_5ms_VAR_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_NOCACHE_ZERO_INIT )
if (exists(".bss.OS_Appl_Task_5ms_VAR_NOCACHE_ZERO_INIT_bss") || exists(".data.OS_Appl_Task_5ms_VAR_NOCACHE_ZERO_INIT"))
{
  group OS_Appl_Task_5ms_VAR_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Appl_Task_5ms_VAR_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Appl_Task_5ms_VAR_NOCACHE_ZERO_INIT_bss";
      select "[.]data.OS_Appl_Task_5ms_VAR_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_Appl_Task_5ms_VAR_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_Appl_Task_5ms_VAR_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_Appl_Task_5ms_VAR_NOCACHE_ZERO_INIT_GROUP";
  "_OS_Appl_Task_5ms_VAR_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_Appl_Task_5ms_VAR_NOCACHE_ZERO_INIT" - 1;
  "_OS_Appl_Task_5ms_VAR_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Appl_Task_5ms_VAR_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_Appl_Task_5ms_VAR_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_Appl_Task_5ms_VAR_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_Appl_Task_5ms_VAR_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_NOCACHE_INIT )
if (exists(".zdata.OS_Appl_Task_5ms_VAR_FAST_NOCACHE"))
{
  group OS_Appl_Task_5ms_VAR_FAST_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Appl_Task_5ms_VAR_FAST_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_Appl_Task_5ms_VAR_FAST_NOCACHE";
    }
    reserved ".pad.OS_Appl_Task_5ms_VAR_FAST_NOCACHE" (size=16);
  }
  "_OS_Appl_Task_5ms_VAR_FAST_NOCACHE_START" = "_lc_gb_OS_Appl_Task_5ms_VAR_FAST_NOCACHE_GROUP";
  "_OS_Appl_Task_5ms_VAR_FAST_NOCACHE_END" = "_lc_ub__pad_OS_Appl_Task_5ms_VAR_FAST_NOCACHE" - 1;
  "_OS_Appl_Task_5ms_VAR_FAST_NOCACHE_LIMIT" = "_lc_ub__pad_OS_Appl_Task_5ms_VAR_FAST_NOCACHE";
}
else
{
  "_OS_Appl_Task_5ms_VAR_FAST_NOCACHE_START" = 0;
  "_OS_Appl_Task_5ms_VAR_FAST_NOCACHE_END" = 0;
  "_OS_Appl_Task_5ms_VAR_FAST_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_NOCACHE_NOINIT )
if (exists(".zbss.OS_Appl_Task_5ms_VAR_FAST_NOCACHE_NOINIT"))
{
  group OS_Appl_Task_5ms_VAR_FAST_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Appl_Task_5ms_VAR_FAST_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Appl_Task_5ms_VAR_FAST_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_Appl_Task_5ms_VAR_FAST_NOCACHE_NOINIT" (size=16);
  }
  "_OS_Appl_Task_5ms_VAR_FAST_NOCACHE_NOINIT_START" = "_lc_gb_OS_Appl_Task_5ms_VAR_FAST_NOCACHE_NOINIT_GROUP";
  "_OS_Appl_Task_5ms_VAR_FAST_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_Appl_Task_5ms_VAR_FAST_NOCACHE_NOINIT" - 1;
  "_OS_Appl_Task_5ms_VAR_FAST_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_Appl_Task_5ms_VAR_FAST_NOCACHE_NOINIT";
}
else
{
  "_OS_Appl_Task_5ms_VAR_FAST_NOCACHE_NOINIT_START" = 0;
  "_OS_Appl_Task_5ms_VAR_FAST_NOCACHE_NOINIT_END" = 0;
  "_OS_Appl_Task_5ms_VAR_FAST_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_NOCACHE_ZERO_INIT )
if (exists(".zbss.OS_Appl_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT_bss") || exists(".zdata.OS_Appl_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT"))
{
  group OS_Appl_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Appl_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Appl_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT_bss";
      select "[.]zdata.OS_Appl_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_Appl_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_Appl_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_Appl_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT_GROUP";
  "_OS_Appl_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_Appl_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT" - 1;
  "_OS_Appl_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Appl_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_Appl_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_Appl_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_Appl_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#ifdef OS_LINK_VAR_TASK_APPL_TASK_5MS
} /* OS_Appl_Task_5ms_VAR_ALL_GROUP */
"_OS_Appl_Task_5ms_VAR_ALL_START" = "_lc_gb_OS_Appl_Task_5ms_VAR_ALL_GROUP";
"_OS_Appl_Task_5ms_VAR_ALL_END" = "_lc_ge_OS_Appl_Task_5ms_VAR_ALL_GROUP" - 1;
"_OS_Appl_Task_5ms_VAR_ALL_LIMIT" = "_lc_ge_OS_Appl_Task_5ms_VAR_ALL_GROUP";

# undef OS_LINK_VAR_TASK_APPL_TASK_5MS
#endif

#ifdef OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR
# undef OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR
#endif

#ifdef OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_CACHE
# undef OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_CACHE
#endif

#ifdef OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_CACHE_INIT
# undef OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_CACHE_NOINIT
# undef OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_NOCACHE
# undef OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_NOCACHE_INIT
# undef OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_APPL_TASK_5MS_FAR_NOCACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR
# undef OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR
#endif

#ifdef OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_CACHE
# undef OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_CACHE
#endif

#ifdef OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_CACHE_INIT
# undef OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_CACHE_NOINIT
# undef OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_NOCACHE
# undef OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_NOCACHE_INIT
# undef OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_APPL_TASK_5MS_NEAR_NOCACHE_ZERO_INIT
#endif



#ifdef OS_LINK_VAR_TASK_BSW_TASK_10MS
group OS_BSW_Task_10ms_VAR_ALL_GROUP(ordered, contiguous, fill, align=8)
{
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_CACHE_INIT )
if (exists(".data.OS_BSW_Task_10ms_VAR"))
{
  group OS_BSW_Task_10ms_VAR_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BSW_Task_10ms_VAR_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_BSW_Task_10ms_VAR";
    }
    reserved ".pad.OS_BSW_Task_10ms_VAR" (size=16);
  }
  "_OS_BSW_Task_10ms_VAR_START" = "_lc_gb_OS_BSW_Task_10ms_VAR_GROUP";
  "_OS_BSW_Task_10ms_VAR_END" = "_lc_ub__pad_OS_BSW_Task_10ms_VAR" - 1;
  "_OS_BSW_Task_10ms_VAR_LIMIT" = "_lc_ub__pad_OS_BSW_Task_10ms_VAR";
}
else
{
  "_OS_BSW_Task_10ms_VAR_START" = 0;
  "_OS_BSW_Task_10ms_VAR_END" = 0;
  "_OS_BSW_Task_10ms_VAR_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_CACHE_NOINIT )
if (exists(".bss.OS_BSW_Task_10ms_VAR_NOINIT"))
{
  group OS_BSW_Task_10ms_VAR_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BSW_Task_10ms_VAR_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_BSW_Task_10ms_VAR_NOINIT";
    }
    reserved ".pad.OS_BSW_Task_10ms_VAR_NOINIT" (size=16);
  }
  "_OS_BSW_Task_10ms_VAR_NOINIT_START" = "_lc_gb_OS_BSW_Task_10ms_VAR_NOINIT_GROUP";
  "_OS_BSW_Task_10ms_VAR_NOINIT_END" = "_lc_ub__pad_OS_BSW_Task_10ms_VAR_NOINIT" - 1;
  "_OS_BSW_Task_10ms_VAR_NOINIT_LIMIT" = "_lc_ub__pad_OS_BSW_Task_10ms_VAR_NOINIT";
}
else
{
  "_OS_BSW_Task_10ms_VAR_NOINIT_START" = 0;
  "_OS_BSW_Task_10ms_VAR_NOINIT_END" = 0;
  "_OS_BSW_Task_10ms_VAR_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_CACHE_ZERO_INIT )
if (exists(".bss.OS_BSW_Task_10ms_VAR_ZERO_INIT_bss") || exists(".data.OS_BSW_Task_10ms_VAR_ZERO_INIT"))
{
  group OS_BSW_Task_10ms_VAR_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BSW_Task_10ms_VAR_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_BSW_Task_10ms_VAR_ZERO_INIT_bss";
      select "[.]data.OS_BSW_Task_10ms_VAR_ZERO_INIT";
    }
    reserved ".pad.OS_BSW_Task_10ms_VAR_ZERO_INIT" (size=16);
  }
  "_OS_BSW_Task_10ms_VAR_ZERO_INIT_START" = "_lc_gb_OS_BSW_Task_10ms_VAR_ZERO_INIT_GROUP";
  "_OS_BSW_Task_10ms_VAR_ZERO_INIT_END" = "_lc_ub__pad_OS_BSW_Task_10ms_VAR_ZERO_INIT" - 1;
  "_OS_BSW_Task_10ms_VAR_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_BSW_Task_10ms_VAR_ZERO_INIT";
}
else
{
  "_OS_BSW_Task_10ms_VAR_ZERO_INIT_START" = 0;
  "_OS_BSW_Task_10ms_VAR_ZERO_INIT_END" = 0;
  "_OS_BSW_Task_10ms_VAR_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_CACHE_INIT )
if (exists(".zdata.OS_BSW_Task_10ms_VAR_FAST"))
{
  group OS_BSW_Task_10ms_VAR_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BSW_Task_10ms_VAR_FAST_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_BSW_Task_10ms_VAR_FAST";
    }
    reserved ".pad.OS_BSW_Task_10ms_VAR_FAST" (size=16);
  }
  "_OS_BSW_Task_10ms_VAR_FAST_START" = "_lc_gb_OS_BSW_Task_10ms_VAR_FAST_GROUP";
  "_OS_BSW_Task_10ms_VAR_FAST_END" = "_lc_ub__pad_OS_BSW_Task_10ms_VAR_FAST" - 1;
  "_OS_BSW_Task_10ms_VAR_FAST_LIMIT" = "_lc_ub__pad_OS_BSW_Task_10ms_VAR_FAST";
}
else
{
  "_OS_BSW_Task_10ms_VAR_FAST_START" = 0;
  "_OS_BSW_Task_10ms_VAR_FAST_END" = 0;
  "_OS_BSW_Task_10ms_VAR_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_CACHE_NOINIT )
if (exists(".zbss.OS_BSW_Task_10ms_VAR_FAST_NOINIT"))
{
  group OS_BSW_Task_10ms_VAR_FAST_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BSW_Task_10ms_VAR_FAST_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_BSW_Task_10ms_VAR_FAST_NOINIT";
    }
    reserved ".pad.OS_BSW_Task_10ms_VAR_FAST_NOINIT" (size=16);
  }
  "_OS_BSW_Task_10ms_VAR_FAST_NOINIT_START" = "_lc_gb_OS_BSW_Task_10ms_VAR_FAST_NOINIT_GROUP";
  "_OS_BSW_Task_10ms_VAR_FAST_NOINIT_END" = "_lc_ub__pad_OS_BSW_Task_10ms_VAR_FAST_NOINIT" - 1;
  "_OS_BSW_Task_10ms_VAR_FAST_NOINIT_LIMIT" = "_lc_ub__pad_OS_BSW_Task_10ms_VAR_FAST_NOINIT";
}
else
{
  "_OS_BSW_Task_10ms_VAR_FAST_NOINIT_START" = 0;
  "_OS_BSW_Task_10ms_VAR_FAST_NOINIT_END" = 0;
  "_OS_BSW_Task_10ms_VAR_FAST_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_CACHE_ZERO_INIT )
if (exists(".zbss.OS_BSW_Task_10ms_VAR_FAST_ZERO_INIT_bss") || exists(".zdata.OS_BSW_Task_10ms_VAR_FAST_ZERO_INIT"))
{
  group OS_BSW_Task_10ms_VAR_FAST_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BSW_Task_10ms_VAR_FAST_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_BSW_Task_10ms_VAR_FAST_ZERO_INIT_bss";
      select "[.]zdata.OS_BSW_Task_10ms_VAR_FAST_ZERO_INIT";
    }
    reserved ".pad.OS_BSW_Task_10ms_VAR_FAST_ZERO_INIT" (size=16);
  }
  "_OS_BSW_Task_10ms_VAR_FAST_ZERO_INIT_START" = "_lc_gb_OS_BSW_Task_10ms_VAR_FAST_ZERO_INIT_GROUP";
  "_OS_BSW_Task_10ms_VAR_FAST_ZERO_INIT_END" = "_lc_ub__pad_OS_BSW_Task_10ms_VAR_FAST_ZERO_INIT" - 1;
  "_OS_BSW_Task_10ms_VAR_FAST_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_BSW_Task_10ms_VAR_FAST_ZERO_INIT";
}
else
{
  "_OS_BSW_Task_10ms_VAR_FAST_ZERO_INIT_START" = 0;
  "_OS_BSW_Task_10ms_VAR_FAST_ZERO_INIT_END" = 0;
  "_OS_BSW_Task_10ms_VAR_FAST_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_NOCACHE_INIT )
if (exists(".data.OS_BSW_Task_10ms_VAR_NOCACHE"))
{
  group OS_BSW_Task_10ms_VAR_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BSW_Task_10ms_VAR_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_BSW_Task_10ms_VAR_NOCACHE";
    }
    reserved ".pad.OS_BSW_Task_10ms_VAR_NOCACHE" (size=16);
  }
  "_OS_BSW_Task_10ms_VAR_NOCACHE_START" = "_lc_gb_OS_BSW_Task_10ms_VAR_NOCACHE_GROUP";
  "_OS_BSW_Task_10ms_VAR_NOCACHE_END" = "_lc_ub__pad_OS_BSW_Task_10ms_VAR_NOCACHE" - 1;
  "_OS_BSW_Task_10ms_VAR_NOCACHE_LIMIT" = "_lc_ub__pad_OS_BSW_Task_10ms_VAR_NOCACHE";
}
else
{
  "_OS_BSW_Task_10ms_VAR_NOCACHE_START" = 0;
  "_OS_BSW_Task_10ms_VAR_NOCACHE_END" = 0;
  "_OS_BSW_Task_10ms_VAR_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_NOCACHE_NOINIT )
if (exists(".bss.OS_BSW_Task_10ms_VAR_NOCACHE_NOINIT"))
{
  group OS_BSW_Task_10ms_VAR_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BSW_Task_10ms_VAR_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_BSW_Task_10ms_VAR_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_BSW_Task_10ms_VAR_NOCACHE_NOINIT" (size=16);
  }
  "_OS_BSW_Task_10ms_VAR_NOCACHE_NOINIT_START" = "_lc_gb_OS_BSW_Task_10ms_VAR_NOCACHE_NOINIT_GROUP";
  "_OS_BSW_Task_10ms_VAR_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_BSW_Task_10ms_VAR_NOCACHE_NOINIT" - 1;
  "_OS_BSW_Task_10ms_VAR_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_BSW_Task_10ms_VAR_NOCACHE_NOINIT";
}
else
{
  "_OS_BSW_Task_10ms_VAR_NOCACHE_NOINIT_START" = 0;
  "_OS_BSW_Task_10ms_VAR_NOCACHE_NOINIT_END" = 0;
  "_OS_BSW_Task_10ms_VAR_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_NOCACHE_ZERO_INIT )
if (exists(".bss.OS_BSW_Task_10ms_VAR_NOCACHE_ZERO_INIT_bss") || exists(".data.OS_BSW_Task_10ms_VAR_NOCACHE_ZERO_INIT"))
{
  group OS_BSW_Task_10ms_VAR_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BSW_Task_10ms_VAR_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_BSW_Task_10ms_VAR_NOCACHE_ZERO_INIT_bss";
      select "[.]data.OS_BSW_Task_10ms_VAR_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_BSW_Task_10ms_VAR_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_BSW_Task_10ms_VAR_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_BSW_Task_10ms_VAR_NOCACHE_ZERO_INIT_GROUP";
  "_OS_BSW_Task_10ms_VAR_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_BSW_Task_10ms_VAR_NOCACHE_ZERO_INIT" - 1;
  "_OS_BSW_Task_10ms_VAR_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_BSW_Task_10ms_VAR_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_BSW_Task_10ms_VAR_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_BSW_Task_10ms_VAR_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_BSW_Task_10ms_VAR_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_NOCACHE_INIT )
if (exists(".zdata.OS_BSW_Task_10ms_VAR_FAST_NOCACHE"))
{
  group OS_BSW_Task_10ms_VAR_FAST_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BSW_Task_10ms_VAR_FAST_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_BSW_Task_10ms_VAR_FAST_NOCACHE";
    }
    reserved ".pad.OS_BSW_Task_10ms_VAR_FAST_NOCACHE" (size=16);
  }
  "_OS_BSW_Task_10ms_VAR_FAST_NOCACHE_START" = "_lc_gb_OS_BSW_Task_10ms_VAR_FAST_NOCACHE_GROUP";
  "_OS_BSW_Task_10ms_VAR_FAST_NOCACHE_END" = "_lc_ub__pad_OS_BSW_Task_10ms_VAR_FAST_NOCACHE" - 1;
  "_OS_BSW_Task_10ms_VAR_FAST_NOCACHE_LIMIT" = "_lc_ub__pad_OS_BSW_Task_10ms_VAR_FAST_NOCACHE";
}
else
{
  "_OS_BSW_Task_10ms_VAR_FAST_NOCACHE_START" = 0;
  "_OS_BSW_Task_10ms_VAR_FAST_NOCACHE_END" = 0;
  "_OS_BSW_Task_10ms_VAR_FAST_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_NOCACHE_NOINIT )
if (exists(".zbss.OS_BSW_Task_10ms_VAR_FAST_NOCACHE_NOINIT"))
{
  group OS_BSW_Task_10ms_VAR_FAST_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BSW_Task_10ms_VAR_FAST_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_BSW_Task_10ms_VAR_FAST_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_BSW_Task_10ms_VAR_FAST_NOCACHE_NOINIT" (size=16);
  }
  "_OS_BSW_Task_10ms_VAR_FAST_NOCACHE_NOINIT_START" = "_lc_gb_OS_BSW_Task_10ms_VAR_FAST_NOCACHE_NOINIT_GROUP";
  "_OS_BSW_Task_10ms_VAR_FAST_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_BSW_Task_10ms_VAR_FAST_NOCACHE_NOINIT" - 1;
  "_OS_BSW_Task_10ms_VAR_FAST_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_BSW_Task_10ms_VAR_FAST_NOCACHE_NOINIT";
}
else
{
  "_OS_BSW_Task_10ms_VAR_FAST_NOCACHE_NOINIT_START" = 0;
  "_OS_BSW_Task_10ms_VAR_FAST_NOCACHE_NOINIT_END" = 0;
  "_OS_BSW_Task_10ms_VAR_FAST_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_NOCACHE_ZERO_INIT )
if (exists(".zbss.OS_BSW_Task_10ms_VAR_FAST_NOCACHE_ZERO_INIT_bss") || exists(".zdata.OS_BSW_Task_10ms_VAR_FAST_NOCACHE_ZERO_INIT"))
{
  group OS_BSW_Task_10ms_VAR_FAST_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BSW_Task_10ms_VAR_FAST_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_BSW_Task_10ms_VAR_FAST_NOCACHE_ZERO_INIT_bss";
      select "[.]zdata.OS_BSW_Task_10ms_VAR_FAST_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_BSW_Task_10ms_VAR_FAST_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_BSW_Task_10ms_VAR_FAST_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_BSW_Task_10ms_VAR_FAST_NOCACHE_ZERO_INIT_GROUP";
  "_OS_BSW_Task_10ms_VAR_FAST_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_BSW_Task_10ms_VAR_FAST_NOCACHE_ZERO_INIT" - 1;
  "_OS_BSW_Task_10ms_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_BSW_Task_10ms_VAR_FAST_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_BSW_Task_10ms_VAR_FAST_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_BSW_Task_10ms_VAR_FAST_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_BSW_Task_10ms_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_10MS
} /* OS_BSW_Task_10ms_VAR_ALL_GROUP */
"_OS_BSW_Task_10ms_VAR_ALL_START" = "_lc_gb_OS_BSW_Task_10ms_VAR_ALL_GROUP";
"_OS_BSW_Task_10ms_VAR_ALL_END" = "_lc_ge_OS_BSW_Task_10ms_VAR_ALL_GROUP" - 1;
"_OS_BSW_Task_10ms_VAR_ALL_LIMIT" = "_lc_ge_OS_BSW_Task_10ms_VAR_ALL_GROUP";

# undef OS_LINK_VAR_TASK_BSW_TASK_10MS
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR
# undef OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_CACHE
# undef OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_CACHE
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_CACHE_INIT
# undef OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_CACHE_NOINIT
# undef OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_NOCACHE
# undef OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_NOCACHE_INIT
# undef OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_BSW_TASK_10MS_FAR_NOCACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR
# undef OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_CACHE
# undef OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_CACHE
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_CACHE_INIT
# undef OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_CACHE_NOINIT
# undef OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_NOCACHE
# undef OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_NOCACHE_INIT
# undef OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_BSW_TASK_10MS_NEAR_NOCACHE_ZERO_INIT
#endif



#ifdef OS_LINK_VAR_TASK_BSW_TASK_5MS
group OS_BSW_Task_5ms_VAR_ALL_GROUP(ordered, contiguous, fill, align=8)
{
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_CACHE_INIT )
if (exists(".data.OS_BSW_Task_5ms_VAR"))
{
  group OS_BSW_Task_5ms_VAR_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BSW_Task_5ms_VAR_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_BSW_Task_5ms_VAR";
    }
    reserved ".pad.OS_BSW_Task_5ms_VAR" (size=16);
  }
  "_OS_BSW_Task_5ms_VAR_START" = "_lc_gb_OS_BSW_Task_5ms_VAR_GROUP";
  "_OS_BSW_Task_5ms_VAR_END" = "_lc_ub__pad_OS_BSW_Task_5ms_VAR" - 1;
  "_OS_BSW_Task_5ms_VAR_LIMIT" = "_lc_ub__pad_OS_BSW_Task_5ms_VAR";
}
else
{
  "_OS_BSW_Task_5ms_VAR_START" = 0;
  "_OS_BSW_Task_5ms_VAR_END" = 0;
  "_OS_BSW_Task_5ms_VAR_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_CACHE_NOINIT )
if (exists(".bss.OS_BSW_Task_5ms_VAR_NOINIT"))
{
  group OS_BSW_Task_5ms_VAR_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BSW_Task_5ms_VAR_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_BSW_Task_5ms_VAR_NOINIT";
    }
    reserved ".pad.OS_BSW_Task_5ms_VAR_NOINIT" (size=16);
  }
  "_OS_BSW_Task_5ms_VAR_NOINIT_START" = "_lc_gb_OS_BSW_Task_5ms_VAR_NOINIT_GROUP";
  "_OS_BSW_Task_5ms_VAR_NOINIT_END" = "_lc_ub__pad_OS_BSW_Task_5ms_VAR_NOINIT" - 1;
  "_OS_BSW_Task_5ms_VAR_NOINIT_LIMIT" = "_lc_ub__pad_OS_BSW_Task_5ms_VAR_NOINIT";
}
else
{
  "_OS_BSW_Task_5ms_VAR_NOINIT_START" = 0;
  "_OS_BSW_Task_5ms_VAR_NOINIT_END" = 0;
  "_OS_BSW_Task_5ms_VAR_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_CACHE_ZERO_INIT )
if (exists(".bss.OS_BSW_Task_5ms_VAR_ZERO_INIT_bss") || exists(".data.OS_BSW_Task_5ms_VAR_ZERO_INIT"))
{
  group OS_BSW_Task_5ms_VAR_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BSW_Task_5ms_VAR_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_BSW_Task_5ms_VAR_ZERO_INIT_bss";
      select "[.]data.OS_BSW_Task_5ms_VAR_ZERO_INIT";
    }
    reserved ".pad.OS_BSW_Task_5ms_VAR_ZERO_INIT" (size=16);
  }
  "_OS_BSW_Task_5ms_VAR_ZERO_INIT_START" = "_lc_gb_OS_BSW_Task_5ms_VAR_ZERO_INIT_GROUP";
  "_OS_BSW_Task_5ms_VAR_ZERO_INIT_END" = "_lc_ub__pad_OS_BSW_Task_5ms_VAR_ZERO_INIT" - 1;
  "_OS_BSW_Task_5ms_VAR_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_BSW_Task_5ms_VAR_ZERO_INIT";
}
else
{
  "_OS_BSW_Task_5ms_VAR_ZERO_INIT_START" = 0;
  "_OS_BSW_Task_5ms_VAR_ZERO_INIT_END" = 0;
  "_OS_BSW_Task_5ms_VAR_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_CACHE_INIT )
if (exists(".zdata.OS_BSW_Task_5ms_VAR_FAST"))
{
  group OS_BSW_Task_5ms_VAR_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BSW_Task_5ms_VAR_FAST_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_BSW_Task_5ms_VAR_FAST";
    }
    reserved ".pad.OS_BSW_Task_5ms_VAR_FAST" (size=16);
  }
  "_OS_BSW_Task_5ms_VAR_FAST_START" = "_lc_gb_OS_BSW_Task_5ms_VAR_FAST_GROUP";
  "_OS_BSW_Task_5ms_VAR_FAST_END" = "_lc_ub__pad_OS_BSW_Task_5ms_VAR_FAST" - 1;
  "_OS_BSW_Task_5ms_VAR_FAST_LIMIT" = "_lc_ub__pad_OS_BSW_Task_5ms_VAR_FAST";
}
else
{
  "_OS_BSW_Task_5ms_VAR_FAST_START" = 0;
  "_OS_BSW_Task_5ms_VAR_FAST_END" = 0;
  "_OS_BSW_Task_5ms_VAR_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_CACHE_NOINIT )
if (exists(".zbss.OS_BSW_Task_5ms_VAR_FAST_NOINIT"))
{
  group OS_BSW_Task_5ms_VAR_FAST_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BSW_Task_5ms_VAR_FAST_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_BSW_Task_5ms_VAR_FAST_NOINIT";
    }
    reserved ".pad.OS_BSW_Task_5ms_VAR_FAST_NOINIT" (size=16);
  }
  "_OS_BSW_Task_5ms_VAR_FAST_NOINIT_START" = "_lc_gb_OS_BSW_Task_5ms_VAR_FAST_NOINIT_GROUP";
  "_OS_BSW_Task_5ms_VAR_FAST_NOINIT_END" = "_lc_ub__pad_OS_BSW_Task_5ms_VAR_FAST_NOINIT" - 1;
  "_OS_BSW_Task_5ms_VAR_FAST_NOINIT_LIMIT" = "_lc_ub__pad_OS_BSW_Task_5ms_VAR_FAST_NOINIT";
}
else
{
  "_OS_BSW_Task_5ms_VAR_FAST_NOINIT_START" = 0;
  "_OS_BSW_Task_5ms_VAR_FAST_NOINIT_END" = 0;
  "_OS_BSW_Task_5ms_VAR_FAST_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_CACHE_ZERO_INIT )
if (exists(".zbss.OS_BSW_Task_5ms_VAR_FAST_ZERO_INIT_bss") || exists(".zdata.OS_BSW_Task_5ms_VAR_FAST_ZERO_INIT"))
{
  group OS_BSW_Task_5ms_VAR_FAST_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BSW_Task_5ms_VAR_FAST_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_BSW_Task_5ms_VAR_FAST_ZERO_INIT_bss";
      select "[.]zdata.OS_BSW_Task_5ms_VAR_FAST_ZERO_INIT";
    }
    reserved ".pad.OS_BSW_Task_5ms_VAR_FAST_ZERO_INIT" (size=16);
  }
  "_OS_BSW_Task_5ms_VAR_FAST_ZERO_INIT_START" = "_lc_gb_OS_BSW_Task_5ms_VAR_FAST_ZERO_INIT_GROUP";
  "_OS_BSW_Task_5ms_VAR_FAST_ZERO_INIT_END" = "_lc_ub__pad_OS_BSW_Task_5ms_VAR_FAST_ZERO_INIT" - 1;
  "_OS_BSW_Task_5ms_VAR_FAST_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_BSW_Task_5ms_VAR_FAST_ZERO_INIT";
}
else
{
  "_OS_BSW_Task_5ms_VAR_FAST_ZERO_INIT_START" = 0;
  "_OS_BSW_Task_5ms_VAR_FAST_ZERO_INIT_END" = 0;
  "_OS_BSW_Task_5ms_VAR_FAST_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_NOCACHE_INIT )
if (exists(".data.OS_BSW_Task_5ms_VAR_NOCACHE"))
{
  group OS_BSW_Task_5ms_VAR_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BSW_Task_5ms_VAR_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_BSW_Task_5ms_VAR_NOCACHE";
    }
    reserved ".pad.OS_BSW_Task_5ms_VAR_NOCACHE" (size=16);
  }
  "_OS_BSW_Task_5ms_VAR_NOCACHE_START" = "_lc_gb_OS_BSW_Task_5ms_VAR_NOCACHE_GROUP";
  "_OS_BSW_Task_5ms_VAR_NOCACHE_END" = "_lc_ub__pad_OS_BSW_Task_5ms_VAR_NOCACHE" - 1;
  "_OS_BSW_Task_5ms_VAR_NOCACHE_LIMIT" = "_lc_ub__pad_OS_BSW_Task_5ms_VAR_NOCACHE";
}
else
{
  "_OS_BSW_Task_5ms_VAR_NOCACHE_START" = 0;
  "_OS_BSW_Task_5ms_VAR_NOCACHE_END" = 0;
  "_OS_BSW_Task_5ms_VAR_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_NOCACHE_NOINIT )
if (exists(".bss.OS_BSW_Task_5ms_VAR_NOCACHE_NOINIT"))
{
  group OS_BSW_Task_5ms_VAR_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BSW_Task_5ms_VAR_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_BSW_Task_5ms_VAR_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_BSW_Task_5ms_VAR_NOCACHE_NOINIT" (size=16);
  }
  "_OS_BSW_Task_5ms_VAR_NOCACHE_NOINIT_START" = "_lc_gb_OS_BSW_Task_5ms_VAR_NOCACHE_NOINIT_GROUP";
  "_OS_BSW_Task_5ms_VAR_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_BSW_Task_5ms_VAR_NOCACHE_NOINIT" - 1;
  "_OS_BSW_Task_5ms_VAR_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_BSW_Task_5ms_VAR_NOCACHE_NOINIT";
}
else
{
  "_OS_BSW_Task_5ms_VAR_NOCACHE_NOINIT_START" = 0;
  "_OS_BSW_Task_5ms_VAR_NOCACHE_NOINIT_END" = 0;
  "_OS_BSW_Task_5ms_VAR_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_NOCACHE_ZERO_INIT )
if (exists(".bss.OS_BSW_Task_5ms_VAR_NOCACHE_ZERO_INIT_bss") || exists(".data.OS_BSW_Task_5ms_VAR_NOCACHE_ZERO_INIT"))
{
  group OS_BSW_Task_5ms_VAR_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BSW_Task_5ms_VAR_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_BSW_Task_5ms_VAR_NOCACHE_ZERO_INIT_bss";
      select "[.]data.OS_BSW_Task_5ms_VAR_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_BSW_Task_5ms_VAR_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_BSW_Task_5ms_VAR_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_BSW_Task_5ms_VAR_NOCACHE_ZERO_INIT_GROUP";
  "_OS_BSW_Task_5ms_VAR_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_BSW_Task_5ms_VAR_NOCACHE_ZERO_INIT" - 1;
  "_OS_BSW_Task_5ms_VAR_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_BSW_Task_5ms_VAR_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_BSW_Task_5ms_VAR_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_BSW_Task_5ms_VAR_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_BSW_Task_5ms_VAR_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_NOCACHE_INIT )
if (exists(".zdata.OS_BSW_Task_5ms_VAR_FAST_NOCACHE"))
{
  group OS_BSW_Task_5ms_VAR_FAST_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BSW_Task_5ms_VAR_FAST_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_BSW_Task_5ms_VAR_FAST_NOCACHE";
    }
    reserved ".pad.OS_BSW_Task_5ms_VAR_FAST_NOCACHE" (size=16);
  }
  "_OS_BSW_Task_5ms_VAR_FAST_NOCACHE_START" = "_lc_gb_OS_BSW_Task_5ms_VAR_FAST_NOCACHE_GROUP";
  "_OS_BSW_Task_5ms_VAR_FAST_NOCACHE_END" = "_lc_ub__pad_OS_BSW_Task_5ms_VAR_FAST_NOCACHE" - 1;
  "_OS_BSW_Task_5ms_VAR_FAST_NOCACHE_LIMIT" = "_lc_ub__pad_OS_BSW_Task_5ms_VAR_FAST_NOCACHE";
}
else
{
  "_OS_BSW_Task_5ms_VAR_FAST_NOCACHE_START" = 0;
  "_OS_BSW_Task_5ms_VAR_FAST_NOCACHE_END" = 0;
  "_OS_BSW_Task_5ms_VAR_FAST_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_NOCACHE_NOINIT )
if (exists(".zbss.OS_BSW_Task_5ms_VAR_FAST_NOCACHE_NOINIT"))
{
  group OS_BSW_Task_5ms_VAR_FAST_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BSW_Task_5ms_VAR_FAST_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_BSW_Task_5ms_VAR_FAST_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_BSW_Task_5ms_VAR_FAST_NOCACHE_NOINIT" (size=16);
  }
  "_OS_BSW_Task_5ms_VAR_FAST_NOCACHE_NOINIT_START" = "_lc_gb_OS_BSW_Task_5ms_VAR_FAST_NOCACHE_NOINIT_GROUP";
  "_OS_BSW_Task_5ms_VAR_FAST_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_BSW_Task_5ms_VAR_FAST_NOCACHE_NOINIT" - 1;
  "_OS_BSW_Task_5ms_VAR_FAST_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_BSW_Task_5ms_VAR_FAST_NOCACHE_NOINIT";
}
else
{
  "_OS_BSW_Task_5ms_VAR_FAST_NOCACHE_NOINIT_START" = 0;
  "_OS_BSW_Task_5ms_VAR_FAST_NOCACHE_NOINIT_END" = 0;
  "_OS_BSW_Task_5ms_VAR_FAST_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_NOCACHE_ZERO_INIT )
if (exists(".zbss.OS_BSW_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT_bss") || exists(".zdata.OS_BSW_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT"))
{
  group OS_BSW_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BSW_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_BSW_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT_bss";
      select "[.]zdata.OS_BSW_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_BSW_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_BSW_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_BSW_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT_GROUP";
  "_OS_BSW_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_BSW_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT" - 1;
  "_OS_BSW_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_BSW_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_BSW_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_BSW_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_BSW_Task_5ms_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_5MS
} /* OS_BSW_Task_5ms_VAR_ALL_GROUP */
"_OS_BSW_Task_5ms_VAR_ALL_START" = "_lc_gb_OS_BSW_Task_5ms_VAR_ALL_GROUP";
"_OS_BSW_Task_5ms_VAR_ALL_END" = "_lc_ge_OS_BSW_Task_5ms_VAR_ALL_GROUP" - 1;
"_OS_BSW_Task_5ms_VAR_ALL_LIMIT" = "_lc_ge_OS_BSW_Task_5ms_VAR_ALL_GROUP";

# undef OS_LINK_VAR_TASK_BSW_TASK_5MS
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR
# undef OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_CACHE
# undef OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_CACHE
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_CACHE_INIT
# undef OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_CACHE_NOINIT
# undef OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_NOCACHE
# undef OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_NOCACHE_INIT
# undef OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_BSW_TASK_5MS_FAR_NOCACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR
# undef OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_CACHE
# undef OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_CACHE
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_CACHE_INIT
# undef OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_CACHE_NOINIT
# undef OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_NOCACHE
# undef OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_NOCACHE_INIT
# undef OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_BSW_TASK_5MS_NEAR_NOCACHE_ZERO_INIT
#endif



#ifdef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK
group OS_BrsMainBackgroundTask_VAR_ALL_GROUP(ordered, contiguous, fill, align=8)
{
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_CACHE_INIT )
if (exists(".data.OS_BrsMainBackgroundTask_VAR"))
{
  group OS_BrsMainBackgroundTask_VAR_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BrsMainBackgroundTask_VAR_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_BrsMainBackgroundTask_VAR";
    }
    reserved ".pad.OS_BrsMainBackgroundTask_VAR" (size=16);
  }
  "_OS_BrsMainBackgroundTask_VAR_START" = "_lc_gb_OS_BrsMainBackgroundTask_VAR_GROUP";
  "_OS_BrsMainBackgroundTask_VAR_END" = "_lc_ub__pad_OS_BrsMainBackgroundTask_VAR" - 1;
  "_OS_BrsMainBackgroundTask_VAR_LIMIT" = "_lc_ub__pad_OS_BrsMainBackgroundTask_VAR";
}
else
{
  "_OS_BrsMainBackgroundTask_VAR_START" = 0;
  "_OS_BrsMainBackgroundTask_VAR_END" = 0;
  "_OS_BrsMainBackgroundTask_VAR_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_CACHE_NOINIT )
if (exists(".bss.OS_BrsMainBackgroundTask_VAR_NOINIT"))
{
  group OS_BrsMainBackgroundTask_VAR_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BrsMainBackgroundTask_VAR_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_BrsMainBackgroundTask_VAR_NOINIT";
    }
    reserved ".pad.OS_BrsMainBackgroundTask_VAR_NOINIT" (size=16);
  }
  "_OS_BrsMainBackgroundTask_VAR_NOINIT_START" = "_lc_gb_OS_BrsMainBackgroundTask_VAR_NOINIT_GROUP";
  "_OS_BrsMainBackgroundTask_VAR_NOINIT_END" = "_lc_ub__pad_OS_BrsMainBackgroundTask_VAR_NOINIT" - 1;
  "_OS_BrsMainBackgroundTask_VAR_NOINIT_LIMIT" = "_lc_ub__pad_OS_BrsMainBackgroundTask_VAR_NOINIT";
}
else
{
  "_OS_BrsMainBackgroundTask_VAR_NOINIT_START" = 0;
  "_OS_BrsMainBackgroundTask_VAR_NOINIT_END" = 0;
  "_OS_BrsMainBackgroundTask_VAR_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_CACHE_ZERO_INIT )
if (exists(".bss.OS_BrsMainBackgroundTask_VAR_ZERO_INIT_bss") || exists(".data.OS_BrsMainBackgroundTask_VAR_ZERO_INIT"))
{
  group OS_BrsMainBackgroundTask_VAR_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BrsMainBackgroundTask_VAR_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_BrsMainBackgroundTask_VAR_ZERO_INIT_bss";
      select "[.]data.OS_BrsMainBackgroundTask_VAR_ZERO_INIT";
    }
    reserved ".pad.OS_BrsMainBackgroundTask_VAR_ZERO_INIT" (size=16);
  }
  "_OS_BrsMainBackgroundTask_VAR_ZERO_INIT_START" = "_lc_gb_OS_BrsMainBackgroundTask_VAR_ZERO_INIT_GROUP";
  "_OS_BrsMainBackgroundTask_VAR_ZERO_INIT_END" = "_lc_ub__pad_OS_BrsMainBackgroundTask_VAR_ZERO_INIT" - 1;
  "_OS_BrsMainBackgroundTask_VAR_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_BrsMainBackgroundTask_VAR_ZERO_INIT";
}
else
{
  "_OS_BrsMainBackgroundTask_VAR_ZERO_INIT_START" = 0;
  "_OS_BrsMainBackgroundTask_VAR_ZERO_INIT_END" = 0;
  "_OS_BrsMainBackgroundTask_VAR_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_CACHE_INIT )
if (exists(".zdata.OS_BrsMainBackgroundTask_VAR_FAST"))
{
  group OS_BrsMainBackgroundTask_VAR_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BrsMainBackgroundTask_VAR_FAST_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_BrsMainBackgroundTask_VAR_FAST";
    }
    reserved ".pad.OS_BrsMainBackgroundTask_VAR_FAST" (size=16);
  }
  "_OS_BrsMainBackgroundTask_VAR_FAST_START" = "_lc_gb_OS_BrsMainBackgroundTask_VAR_FAST_GROUP";
  "_OS_BrsMainBackgroundTask_VAR_FAST_END" = "_lc_ub__pad_OS_BrsMainBackgroundTask_VAR_FAST" - 1;
  "_OS_BrsMainBackgroundTask_VAR_FAST_LIMIT" = "_lc_ub__pad_OS_BrsMainBackgroundTask_VAR_FAST";
}
else
{
  "_OS_BrsMainBackgroundTask_VAR_FAST_START" = 0;
  "_OS_BrsMainBackgroundTask_VAR_FAST_END" = 0;
  "_OS_BrsMainBackgroundTask_VAR_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_CACHE_NOINIT )
if (exists(".zbss.OS_BrsMainBackgroundTask_VAR_FAST_NOINIT"))
{
  group OS_BrsMainBackgroundTask_VAR_FAST_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BrsMainBackgroundTask_VAR_FAST_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_BrsMainBackgroundTask_VAR_FAST_NOINIT";
    }
    reserved ".pad.OS_BrsMainBackgroundTask_VAR_FAST_NOINIT" (size=16);
  }
  "_OS_BrsMainBackgroundTask_VAR_FAST_NOINIT_START" = "_lc_gb_OS_BrsMainBackgroundTask_VAR_FAST_NOINIT_GROUP";
  "_OS_BrsMainBackgroundTask_VAR_FAST_NOINIT_END" = "_lc_ub__pad_OS_BrsMainBackgroundTask_VAR_FAST_NOINIT" - 1;
  "_OS_BrsMainBackgroundTask_VAR_FAST_NOINIT_LIMIT" = "_lc_ub__pad_OS_BrsMainBackgroundTask_VAR_FAST_NOINIT";
}
else
{
  "_OS_BrsMainBackgroundTask_VAR_FAST_NOINIT_START" = 0;
  "_OS_BrsMainBackgroundTask_VAR_FAST_NOINIT_END" = 0;
  "_OS_BrsMainBackgroundTask_VAR_FAST_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_CACHE_ZERO_INIT )
if (exists(".zbss.OS_BrsMainBackgroundTask_VAR_FAST_ZERO_INIT_bss") || exists(".zdata.OS_BrsMainBackgroundTask_VAR_FAST_ZERO_INIT"))
{
  group OS_BrsMainBackgroundTask_VAR_FAST_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BrsMainBackgroundTask_VAR_FAST_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_BrsMainBackgroundTask_VAR_FAST_ZERO_INIT_bss";
      select "[.]zdata.OS_BrsMainBackgroundTask_VAR_FAST_ZERO_INIT";
    }
    reserved ".pad.OS_BrsMainBackgroundTask_VAR_FAST_ZERO_INIT" (size=16);
  }
  "_OS_BrsMainBackgroundTask_VAR_FAST_ZERO_INIT_START" = "_lc_gb_OS_BrsMainBackgroundTask_VAR_FAST_ZERO_INIT_GROUP";
  "_OS_BrsMainBackgroundTask_VAR_FAST_ZERO_INIT_END" = "_lc_ub__pad_OS_BrsMainBackgroundTask_VAR_FAST_ZERO_INIT" - 1;
  "_OS_BrsMainBackgroundTask_VAR_FAST_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_BrsMainBackgroundTask_VAR_FAST_ZERO_INIT";
}
else
{
  "_OS_BrsMainBackgroundTask_VAR_FAST_ZERO_INIT_START" = 0;
  "_OS_BrsMainBackgroundTask_VAR_FAST_ZERO_INIT_END" = 0;
  "_OS_BrsMainBackgroundTask_VAR_FAST_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_NOCACHE_INIT )
if (exists(".data.OS_BrsMainBackgroundTask_VAR_NOCACHE"))
{
  group OS_BrsMainBackgroundTask_VAR_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BrsMainBackgroundTask_VAR_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_BrsMainBackgroundTask_VAR_NOCACHE";
    }
    reserved ".pad.OS_BrsMainBackgroundTask_VAR_NOCACHE" (size=16);
  }
  "_OS_BrsMainBackgroundTask_VAR_NOCACHE_START" = "_lc_gb_OS_BrsMainBackgroundTask_VAR_NOCACHE_GROUP";
  "_OS_BrsMainBackgroundTask_VAR_NOCACHE_END" = "_lc_ub__pad_OS_BrsMainBackgroundTask_VAR_NOCACHE" - 1;
  "_OS_BrsMainBackgroundTask_VAR_NOCACHE_LIMIT" = "_lc_ub__pad_OS_BrsMainBackgroundTask_VAR_NOCACHE";
}
else
{
  "_OS_BrsMainBackgroundTask_VAR_NOCACHE_START" = 0;
  "_OS_BrsMainBackgroundTask_VAR_NOCACHE_END" = 0;
  "_OS_BrsMainBackgroundTask_VAR_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_NOCACHE_NOINIT )
if (exists(".bss.OS_BrsMainBackgroundTask_VAR_NOCACHE_NOINIT"))
{
  group OS_BrsMainBackgroundTask_VAR_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BrsMainBackgroundTask_VAR_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_BrsMainBackgroundTask_VAR_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_BrsMainBackgroundTask_VAR_NOCACHE_NOINIT" (size=16);
  }
  "_OS_BrsMainBackgroundTask_VAR_NOCACHE_NOINIT_START" = "_lc_gb_OS_BrsMainBackgroundTask_VAR_NOCACHE_NOINIT_GROUP";
  "_OS_BrsMainBackgroundTask_VAR_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_BrsMainBackgroundTask_VAR_NOCACHE_NOINIT" - 1;
  "_OS_BrsMainBackgroundTask_VAR_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_BrsMainBackgroundTask_VAR_NOCACHE_NOINIT";
}
else
{
  "_OS_BrsMainBackgroundTask_VAR_NOCACHE_NOINIT_START" = 0;
  "_OS_BrsMainBackgroundTask_VAR_NOCACHE_NOINIT_END" = 0;
  "_OS_BrsMainBackgroundTask_VAR_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_NOCACHE_ZERO_INIT )
if (exists(".bss.OS_BrsMainBackgroundTask_VAR_NOCACHE_ZERO_INIT_bss") || exists(".data.OS_BrsMainBackgroundTask_VAR_NOCACHE_ZERO_INIT"))
{
  group OS_BrsMainBackgroundTask_VAR_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BrsMainBackgroundTask_VAR_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_BrsMainBackgroundTask_VAR_NOCACHE_ZERO_INIT_bss";
      select "[.]data.OS_BrsMainBackgroundTask_VAR_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_BrsMainBackgroundTask_VAR_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_BrsMainBackgroundTask_VAR_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_BrsMainBackgroundTask_VAR_NOCACHE_ZERO_INIT_GROUP";
  "_OS_BrsMainBackgroundTask_VAR_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_BrsMainBackgroundTask_VAR_NOCACHE_ZERO_INIT" - 1;
  "_OS_BrsMainBackgroundTask_VAR_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_BrsMainBackgroundTask_VAR_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_BrsMainBackgroundTask_VAR_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_BrsMainBackgroundTask_VAR_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_BrsMainBackgroundTask_VAR_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_NOCACHE_INIT )
if (exists(".zdata.OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE"))
{
  group OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE";
    }
    reserved ".pad.OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE" (size=16);
  }
  "_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_START" = "_lc_gb_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_GROUP";
  "_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_END" = "_lc_ub__pad_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE" - 1;
  "_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_LIMIT" = "_lc_ub__pad_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE";
}
else
{
  "_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_START" = 0;
  "_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_END" = 0;
  "_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_NOCACHE_NOINIT )
if (exists(".zbss.OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_NOINIT"))
{
  group OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_NOINIT" (size=16);
  }
  "_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_NOINIT_START" = "_lc_gb_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_NOINIT_GROUP";
  "_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_NOINIT" - 1;
  "_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_NOINIT";
}
else
{
  "_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_NOINIT_START" = 0;
  "_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_NOINIT_END" = 0;
  "_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_NOCACHE_ZERO_INIT )
if (exists(".zbss.OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_ZERO_INIT_bss") || exists(".zdata.OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_ZERO_INIT"))
{
  group OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_ZERO_INIT_bss";
      select "[.]zdata.OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_ZERO_INIT_GROUP";
  "_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_ZERO_INIT" - 1;
  "_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_BrsMainBackgroundTask_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK
} /* OS_BrsMainBackgroundTask_VAR_ALL_GROUP */
"_OS_BrsMainBackgroundTask_VAR_ALL_START" = "_lc_gb_OS_BrsMainBackgroundTask_VAR_ALL_GROUP";
"_OS_BrsMainBackgroundTask_VAR_ALL_END" = "_lc_ge_OS_BrsMainBackgroundTask_VAR_ALL_GROUP" - 1;
"_OS_BrsMainBackgroundTask_VAR_ALL_LIMIT" = "_lc_ge_OS_BrsMainBackgroundTask_VAR_ALL_GROUP";

# undef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR
# undef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_CACHE
# undef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_CACHE
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_CACHE_INIT
# undef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_CACHE_NOINIT
# undef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_NOCACHE
# undef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_NOCACHE_INIT
# undef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_FAR_NOCACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR
# undef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_CACHE
# undef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_CACHE
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_CACHE_INIT
# undef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_CACHE_NOINIT
# undef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_NOCACHE
# undef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_NOCACHE_INIT
# undef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_BRSMAINBACKGROUNDTASK_NEAR_NOCACHE_ZERO_INIT
#endif



#ifdef OS_LINK_VAR_TASK_BRSMAINTASK
group OS_BrsMainTask_VAR_ALL_GROUP(ordered, contiguous, fill, align=8)
{
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_FAR ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_FAR_CACHE_INIT )
if (exists(".data.OS_BrsMainTask_VAR"))
{
  group OS_BrsMainTask_VAR_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BrsMainTask_VAR_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_BrsMainTask_VAR";
    }
    reserved ".pad.OS_BrsMainTask_VAR" (size=16);
  }
  "_OS_BrsMainTask_VAR_START" = "_lc_gb_OS_BrsMainTask_VAR_GROUP";
  "_OS_BrsMainTask_VAR_END" = "_lc_ub__pad_OS_BrsMainTask_VAR" - 1;
  "_OS_BrsMainTask_VAR_LIMIT" = "_lc_ub__pad_OS_BrsMainTask_VAR";
}
else
{
  "_OS_BrsMainTask_VAR_START" = 0;
  "_OS_BrsMainTask_VAR_END" = 0;
  "_OS_BrsMainTask_VAR_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_FAR ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_FAR_CACHE_NOINIT )
if (exists(".bss.OS_BrsMainTask_VAR_NOINIT"))
{
  group OS_BrsMainTask_VAR_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BrsMainTask_VAR_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_BrsMainTask_VAR_NOINIT";
    }
    reserved ".pad.OS_BrsMainTask_VAR_NOINIT" (size=16);
  }
  "_OS_BrsMainTask_VAR_NOINIT_START" = "_lc_gb_OS_BrsMainTask_VAR_NOINIT_GROUP";
  "_OS_BrsMainTask_VAR_NOINIT_END" = "_lc_ub__pad_OS_BrsMainTask_VAR_NOINIT" - 1;
  "_OS_BrsMainTask_VAR_NOINIT_LIMIT" = "_lc_ub__pad_OS_BrsMainTask_VAR_NOINIT";
}
else
{
  "_OS_BrsMainTask_VAR_NOINIT_START" = 0;
  "_OS_BrsMainTask_VAR_NOINIT_END" = 0;
  "_OS_BrsMainTask_VAR_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_FAR ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_FAR_CACHE_ZERO_INIT )
if (exists(".bss.OS_BrsMainTask_VAR_ZERO_INIT_bss") || exists(".data.OS_BrsMainTask_VAR_ZERO_INIT"))
{
  group OS_BrsMainTask_VAR_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BrsMainTask_VAR_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_BrsMainTask_VAR_ZERO_INIT_bss";
      select "[.]data.OS_BrsMainTask_VAR_ZERO_INIT";
    }
    reserved ".pad.OS_BrsMainTask_VAR_ZERO_INIT" (size=16);
  }
  "_OS_BrsMainTask_VAR_ZERO_INIT_START" = "_lc_gb_OS_BrsMainTask_VAR_ZERO_INIT_GROUP";
  "_OS_BrsMainTask_VAR_ZERO_INIT_END" = "_lc_ub__pad_OS_BrsMainTask_VAR_ZERO_INIT" - 1;
  "_OS_BrsMainTask_VAR_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_BrsMainTask_VAR_ZERO_INIT";
}
else
{
  "_OS_BrsMainTask_VAR_ZERO_INIT_START" = 0;
  "_OS_BrsMainTask_VAR_ZERO_INIT_END" = 0;
  "_OS_BrsMainTask_VAR_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_NEAR ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_CACHE_INIT )
if (exists(".zdata.OS_BrsMainTask_VAR_FAST"))
{
  group OS_BrsMainTask_VAR_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BrsMainTask_VAR_FAST_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_BrsMainTask_VAR_FAST";
    }
    reserved ".pad.OS_BrsMainTask_VAR_FAST" (size=16);
  }
  "_OS_BrsMainTask_VAR_FAST_START" = "_lc_gb_OS_BrsMainTask_VAR_FAST_GROUP";
  "_OS_BrsMainTask_VAR_FAST_END" = "_lc_ub__pad_OS_BrsMainTask_VAR_FAST" - 1;
  "_OS_BrsMainTask_VAR_FAST_LIMIT" = "_lc_ub__pad_OS_BrsMainTask_VAR_FAST";
}
else
{
  "_OS_BrsMainTask_VAR_FAST_START" = 0;
  "_OS_BrsMainTask_VAR_FAST_END" = 0;
  "_OS_BrsMainTask_VAR_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_NEAR ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_CACHE_NOINIT )
if (exists(".zbss.OS_BrsMainTask_VAR_FAST_NOINIT"))
{
  group OS_BrsMainTask_VAR_FAST_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BrsMainTask_VAR_FAST_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_BrsMainTask_VAR_FAST_NOINIT";
    }
    reserved ".pad.OS_BrsMainTask_VAR_FAST_NOINIT" (size=16);
  }
  "_OS_BrsMainTask_VAR_FAST_NOINIT_START" = "_lc_gb_OS_BrsMainTask_VAR_FAST_NOINIT_GROUP";
  "_OS_BrsMainTask_VAR_FAST_NOINIT_END" = "_lc_ub__pad_OS_BrsMainTask_VAR_FAST_NOINIT" - 1;
  "_OS_BrsMainTask_VAR_FAST_NOINIT_LIMIT" = "_lc_ub__pad_OS_BrsMainTask_VAR_FAST_NOINIT";
}
else
{
  "_OS_BrsMainTask_VAR_FAST_NOINIT_START" = 0;
  "_OS_BrsMainTask_VAR_FAST_NOINIT_END" = 0;
  "_OS_BrsMainTask_VAR_FAST_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_NEAR ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_CACHE_ZERO_INIT )
if (exists(".zbss.OS_BrsMainTask_VAR_FAST_ZERO_INIT_bss") || exists(".zdata.OS_BrsMainTask_VAR_FAST_ZERO_INIT"))
{
  group OS_BrsMainTask_VAR_FAST_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BrsMainTask_VAR_FAST_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_BrsMainTask_VAR_FAST_ZERO_INIT_bss";
      select "[.]zdata.OS_BrsMainTask_VAR_FAST_ZERO_INIT";
    }
    reserved ".pad.OS_BrsMainTask_VAR_FAST_ZERO_INIT" (size=16);
  }
  "_OS_BrsMainTask_VAR_FAST_ZERO_INIT_START" = "_lc_gb_OS_BrsMainTask_VAR_FAST_ZERO_INIT_GROUP";
  "_OS_BrsMainTask_VAR_FAST_ZERO_INIT_END" = "_lc_ub__pad_OS_BrsMainTask_VAR_FAST_ZERO_INIT" - 1;
  "_OS_BrsMainTask_VAR_FAST_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_BrsMainTask_VAR_FAST_ZERO_INIT";
}
else
{
  "_OS_BrsMainTask_VAR_FAST_ZERO_INIT_START" = 0;
  "_OS_BrsMainTask_VAR_FAST_ZERO_INIT_END" = 0;
  "_OS_BrsMainTask_VAR_FAST_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_FAR ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_FAR_NOCACHE_INIT )
if (exists(".data.OS_BrsMainTask_VAR_NOCACHE"))
{
  group OS_BrsMainTask_VAR_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BrsMainTask_VAR_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_BrsMainTask_VAR_NOCACHE";
    }
    reserved ".pad.OS_BrsMainTask_VAR_NOCACHE" (size=16);
  }
  "_OS_BrsMainTask_VAR_NOCACHE_START" = "_lc_gb_OS_BrsMainTask_VAR_NOCACHE_GROUP";
  "_OS_BrsMainTask_VAR_NOCACHE_END" = "_lc_ub__pad_OS_BrsMainTask_VAR_NOCACHE" - 1;
  "_OS_BrsMainTask_VAR_NOCACHE_LIMIT" = "_lc_ub__pad_OS_BrsMainTask_VAR_NOCACHE";
}
else
{
  "_OS_BrsMainTask_VAR_NOCACHE_START" = 0;
  "_OS_BrsMainTask_VAR_NOCACHE_END" = 0;
  "_OS_BrsMainTask_VAR_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_FAR ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_FAR_NOCACHE_NOINIT )
if (exists(".bss.OS_BrsMainTask_VAR_NOCACHE_NOINIT"))
{
  group OS_BrsMainTask_VAR_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BrsMainTask_VAR_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_BrsMainTask_VAR_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_BrsMainTask_VAR_NOCACHE_NOINIT" (size=16);
  }
  "_OS_BrsMainTask_VAR_NOCACHE_NOINIT_START" = "_lc_gb_OS_BrsMainTask_VAR_NOCACHE_NOINIT_GROUP";
  "_OS_BrsMainTask_VAR_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_BrsMainTask_VAR_NOCACHE_NOINIT" - 1;
  "_OS_BrsMainTask_VAR_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_BrsMainTask_VAR_NOCACHE_NOINIT";
}
else
{
  "_OS_BrsMainTask_VAR_NOCACHE_NOINIT_START" = 0;
  "_OS_BrsMainTask_VAR_NOCACHE_NOINIT_END" = 0;
  "_OS_BrsMainTask_VAR_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_FAR ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_FAR_NOCACHE_ZERO_INIT )
if (exists(".bss.OS_BrsMainTask_VAR_NOCACHE_ZERO_INIT_bss") || exists(".data.OS_BrsMainTask_VAR_NOCACHE_ZERO_INIT"))
{
  group OS_BrsMainTask_VAR_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BrsMainTask_VAR_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_BrsMainTask_VAR_NOCACHE_ZERO_INIT_bss";
      select "[.]data.OS_BrsMainTask_VAR_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_BrsMainTask_VAR_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_BrsMainTask_VAR_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_BrsMainTask_VAR_NOCACHE_ZERO_INIT_GROUP";
  "_OS_BrsMainTask_VAR_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_BrsMainTask_VAR_NOCACHE_ZERO_INIT" - 1;
  "_OS_BrsMainTask_VAR_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_BrsMainTask_VAR_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_BrsMainTask_VAR_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_BrsMainTask_VAR_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_BrsMainTask_VAR_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_NEAR ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_NOCACHE_INIT )
if (exists(".zdata.OS_BrsMainTask_VAR_FAST_NOCACHE"))
{
  group OS_BrsMainTask_VAR_FAST_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BrsMainTask_VAR_FAST_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_BrsMainTask_VAR_FAST_NOCACHE";
    }
    reserved ".pad.OS_BrsMainTask_VAR_FAST_NOCACHE" (size=16);
  }
  "_OS_BrsMainTask_VAR_FAST_NOCACHE_START" = "_lc_gb_OS_BrsMainTask_VAR_FAST_NOCACHE_GROUP";
  "_OS_BrsMainTask_VAR_FAST_NOCACHE_END" = "_lc_ub__pad_OS_BrsMainTask_VAR_FAST_NOCACHE" - 1;
  "_OS_BrsMainTask_VAR_FAST_NOCACHE_LIMIT" = "_lc_ub__pad_OS_BrsMainTask_VAR_FAST_NOCACHE";
}
else
{
  "_OS_BrsMainTask_VAR_FAST_NOCACHE_START" = 0;
  "_OS_BrsMainTask_VAR_FAST_NOCACHE_END" = 0;
  "_OS_BrsMainTask_VAR_FAST_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_NEAR ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_NOCACHE_NOINIT )
if (exists(".zbss.OS_BrsMainTask_VAR_FAST_NOCACHE_NOINIT"))
{
  group OS_BrsMainTask_VAR_FAST_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BrsMainTask_VAR_FAST_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_BrsMainTask_VAR_FAST_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_BrsMainTask_VAR_FAST_NOCACHE_NOINIT" (size=16);
  }
  "_OS_BrsMainTask_VAR_FAST_NOCACHE_NOINIT_START" = "_lc_gb_OS_BrsMainTask_VAR_FAST_NOCACHE_NOINIT_GROUP";
  "_OS_BrsMainTask_VAR_FAST_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_BrsMainTask_VAR_FAST_NOCACHE_NOINIT" - 1;
  "_OS_BrsMainTask_VAR_FAST_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_BrsMainTask_VAR_FAST_NOCACHE_NOINIT";
}
else
{
  "_OS_BrsMainTask_VAR_FAST_NOCACHE_NOINIT_START" = 0;
  "_OS_BrsMainTask_VAR_FAST_NOCACHE_NOINIT_END" = 0;
  "_OS_BrsMainTask_VAR_FAST_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_NEAR ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_NOCACHE_ZERO_INIT )
if (exists(".zbss.OS_BrsMainTask_VAR_FAST_NOCACHE_ZERO_INIT_bss") || exists(".zdata.OS_BrsMainTask_VAR_FAST_NOCACHE_ZERO_INIT"))
{
  group OS_BrsMainTask_VAR_FAST_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_BrsMainTask_VAR_FAST_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_BrsMainTask_VAR_FAST_NOCACHE_ZERO_INIT_bss";
      select "[.]zdata.OS_BrsMainTask_VAR_FAST_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_BrsMainTask_VAR_FAST_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_BrsMainTask_VAR_FAST_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_BrsMainTask_VAR_FAST_NOCACHE_ZERO_INIT_GROUP";
  "_OS_BrsMainTask_VAR_FAST_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_BrsMainTask_VAR_FAST_NOCACHE_ZERO_INIT" - 1;
  "_OS_BrsMainTask_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_BrsMainTask_VAR_FAST_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_BrsMainTask_VAR_FAST_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_BrsMainTask_VAR_FAST_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_BrsMainTask_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINTASK
} /* OS_BrsMainTask_VAR_ALL_GROUP */
"_OS_BrsMainTask_VAR_ALL_START" = "_lc_gb_OS_BrsMainTask_VAR_ALL_GROUP";
"_OS_BrsMainTask_VAR_ALL_END" = "_lc_ge_OS_BrsMainTask_VAR_ALL_GROUP" - 1;
"_OS_BrsMainTask_VAR_ALL_LIMIT" = "_lc_ge_OS_BrsMainTask_VAR_ALL_GROUP";

# undef OS_LINK_VAR_TASK_BRSMAINTASK
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINTASK_FAR
# undef OS_LINK_VAR_TASK_BRSMAINTASK_FAR
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINTASK_FAR_CACHE
# undef OS_LINK_VAR_TASK_BRSMAINTASK_FAR_CACHE
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINTASK_FAR_CACHE_INIT
# undef OS_LINK_VAR_TASK_BRSMAINTASK_FAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINTASK_FAR_CACHE_NOINIT
# undef OS_LINK_VAR_TASK_BRSMAINTASK_FAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINTASK_FAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_BRSMAINTASK_FAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINTASK_FAR_NOCACHE
# undef OS_LINK_VAR_TASK_BRSMAINTASK_FAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINTASK_FAR_NOCACHE_INIT
# undef OS_LINK_VAR_TASK_BRSMAINTASK_FAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINTASK_FAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_TASK_BRSMAINTASK_FAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINTASK_FAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_BRSMAINTASK_FAR_NOCACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINTASK_NEAR
# undef OS_LINK_VAR_TASK_BRSMAINTASK_NEAR
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_CACHE
# undef OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_CACHE
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_CACHE_INIT
# undef OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_CACHE_NOINIT
# undef OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_NOCACHE
# undef OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_NOCACHE_INIT
# undef OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_BRSMAINTASK_NEAR_NOCACHE_ZERO_INIT
#endif



#ifdef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK
group OS_Default_Appl_Init_Task_VAR_ALL_GROUP(ordered, contiguous, fill, align=8)
{
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_CACHE_INIT )
if (exists(".data.OS_Default_Appl_Init_Task_VAR"))
{
  group OS_Default_Appl_Init_Task_VAR_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Appl_Init_Task_VAR_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_Default_Appl_Init_Task_VAR";
    }
    reserved ".pad.OS_Default_Appl_Init_Task_VAR" (size=16);
  }
  "_OS_Default_Appl_Init_Task_VAR_START" = "_lc_gb_OS_Default_Appl_Init_Task_VAR_GROUP";
  "_OS_Default_Appl_Init_Task_VAR_END" = "_lc_ub__pad_OS_Default_Appl_Init_Task_VAR" - 1;
  "_OS_Default_Appl_Init_Task_VAR_LIMIT" = "_lc_ub__pad_OS_Default_Appl_Init_Task_VAR";
}
else
{
  "_OS_Default_Appl_Init_Task_VAR_START" = 0;
  "_OS_Default_Appl_Init_Task_VAR_END" = 0;
  "_OS_Default_Appl_Init_Task_VAR_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_CACHE_NOINIT )
if (exists(".bss.OS_Default_Appl_Init_Task_VAR_NOINIT"))
{
  group OS_Default_Appl_Init_Task_VAR_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Appl_Init_Task_VAR_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Default_Appl_Init_Task_VAR_NOINIT";
    }
    reserved ".pad.OS_Default_Appl_Init_Task_VAR_NOINIT" (size=16);
  }
  "_OS_Default_Appl_Init_Task_VAR_NOINIT_START" = "_lc_gb_OS_Default_Appl_Init_Task_VAR_NOINIT_GROUP";
  "_OS_Default_Appl_Init_Task_VAR_NOINIT_END" = "_lc_ub__pad_OS_Default_Appl_Init_Task_VAR_NOINIT" - 1;
  "_OS_Default_Appl_Init_Task_VAR_NOINIT_LIMIT" = "_lc_ub__pad_OS_Default_Appl_Init_Task_VAR_NOINIT";
}
else
{
  "_OS_Default_Appl_Init_Task_VAR_NOINIT_START" = 0;
  "_OS_Default_Appl_Init_Task_VAR_NOINIT_END" = 0;
  "_OS_Default_Appl_Init_Task_VAR_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_CACHE_ZERO_INIT )
if (exists(".bss.OS_Default_Appl_Init_Task_VAR_ZERO_INIT_bss") || exists(".data.OS_Default_Appl_Init_Task_VAR_ZERO_INIT"))
{
  group OS_Default_Appl_Init_Task_VAR_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Appl_Init_Task_VAR_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Default_Appl_Init_Task_VAR_ZERO_INIT_bss";
      select "[.]data.OS_Default_Appl_Init_Task_VAR_ZERO_INIT";
    }
    reserved ".pad.OS_Default_Appl_Init_Task_VAR_ZERO_INIT" (size=16);
  }
  "_OS_Default_Appl_Init_Task_VAR_ZERO_INIT_START" = "_lc_gb_OS_Default_Appl_Init_Task_VAR_ZERO_INIT_GROUP";
  "_OS_Default_Appl_Init_Task_VAR_ZERO_INIT_END" = "_lc_ub__pad_OS_Default_Appl_Init_Task_VAR_ZERO_INIT" - 1;
  "_OS_Default_Appl_Init_Task_VAR_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Default_Appl_Init_Task_VAR_ZERO_INIT";
}
else
{
  "_OS_Default_Appl_Init_Task_VAR_ZERO_INIT_START" = 0;
  "_OS_Default_Appl_Init_Task_VAR_ZERO_INIT_END" = 0;
  "_OS_Default_Appl_Init_Task_VAR_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_CACHE_INIT )
if (exists(".zdata.OS_Default_Appl_Init_Task_VAR_FAST"))
{
  group OS_Default_Appl_Init_Task_VAR_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Appl_Init_Task_VAR_FAST_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_Default_Appl_Init_Task_VAR_FAST";
    }
    reserved ".pad.OS_Default_Appl_Init_Task_VAR_FAST" (size=16);
  }
  "_OS_Default_Appl_Init_Task_VAR_FAST_START" = "_lc_gb_OS_Default_Appl_Init_Task_VAR_FAST_GROUP";
  "_OS_Default_Appl_Init_Task_VAR_FAST_END" = "_lc_ub__pad_OS_Default_Appl_Init_Task_VAR_FAST" - 1;
  "_OS_Default_Appl_Init_Task_VAR_FAST_LIMIT" = "_lc_ub__pad_OS_Default_Appl_Init_Task_VAR_FAST";
}
else
{
  "_OS_Default_Appl_Init_Task_VAR_FAST_START" = 0;
  "_OS_Default_Appl_Init_Task_VAR_FAST_END" = 0;
  "_OS_Default_Appl_Init_Task_VAR_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_CACHE_NOINIT )
if (exists(".zbss.OS_Default_Appl_Init_Task_VAR_FAST_NOINIT"))
{
  group OS_Default_Appl_Init_Task_VAR_FAST_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Appl_Init_Task_VAR_FAST_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Default_Appl_Init_Task_VAR_FAST_NOINIT";
    }
    reserved ".pad.OS_Default_Appl_Init_Task_VAR_FAST_NOINIT" (size=16);
  }
  "_OS_Default_Appl_Init_Task_VAR_FAST_NOINIT_START" = "_lc_gb_OS_Default_Appl_Init_Task_VAR_FAST_NOINIT_GROUP";
  "_OS_Default_Appl_Init_Task_VAR_FAST_NOINIT_END" = "_lc_ub__pad_OS_Default_Appl_Init_Task_VAR_FAST_NOINIT" - 1;
  "_OS_Default_Appl_Init_Task_VAR_FAST_NOINIT_LIMIT" = "_lc_ub__pad_OS_Default_Appl_Init_Task_VAR_FAST_NOINIT";
}
else
{
  "_OS_Default_Appl_Init_Task_VAR_FAST_NOINIT_START" = 0;
  "_OS_Default_Appl_Init_Task_VAR_FAST_NOINIT_END" = 0;
  "_OS_Default_Appl_Init_Task_VAR_FAST_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_CACHE_ZERO_INIT )
if (exists(".zbss.OS_Default_Appl_Init_Task_VAR_FAST_ZERO_INIT_bss") || exists(".zdata.OS_Default_Appl_Init_Task_VAR_FAST_ZERO_INIT"))
{
  group OS_Default_Appl_Init_Task_VAR_FAST_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Appl_Init_Task_VAR_FAST_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Default_Appl_Init_Task_VAR_FAST_ZERO_INIT_bss";
      select "[.]zdata.OS_Default_Appl_Init_Task_VAR_FAST_ZERO_INIT";
    }
    reserved ".pad.OS_Default_Appl_Init_Task_VAR_FAST_ZERO_INIT" (size=16);
  }
  "_OS_Default_Appl_Init_Task_VAR_FAST_ZERO_INIT_START" = "_lc_gb_OS_Default_Appl_Init_Task_VAR_FAST_ZERO_INIT_GROUP";
  "_OS_Default_Appl_Init_Task_VAR_FAST_ZERO_INIT_END" = "_lc_ub__pad_OS_Default_Appl_Init_Task_VAR_FAST_ZERO_INIT" - 1;
  "_OS_Default_Appl_Init_Task_VAR_FAST_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Default_Appl_Init_Task_VAR_FAST_ZERO_INIT";
}
else
{
  "_OS_Default_Appl_Init_Task_VAR_FAST_ZERO_INIT_START" = 0;
  "_OS_Default_Appl_Init_Task_VAR_FAST_ZERO_INIT_END" = 0;
  "_OS_Default_Appl_Init_Task_VAR_FAST_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_NOCACHE_INIT )
if (exists(".data.OS_Default_Appl_Init_Task_VAR_NOCACHE"))
{
  group OS_Default_Appl_Init_Task_VAR_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Appl_Init_Task_VAR_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_Default_Appl_Init_Task_VAR_NOCACHE";
    }
    reserved ".pad.OS_Default_Appl_Init_Task_VAR_NOCACHE" (size=16);
  }
  "_OS_Default_Appl_Init_Task_VAR_NOCACHE_START" = "_lc_gb_OS_Default_Appl_Init_Task_VAR_NOCACHE_GROUP";
  "_OS_Default_Appl_Init_Task_VAR_NOCACHE_END" = "_lc_ub__pad_OS_Default_Appl_Init_Task_VAR_NOCACHE" - 1;
  "_OS_Default_Appl_Init_Task_VAR_NOCACHE_LIMIT" = "_lc_ub__pad_OS_Default_Appl_Init_Task_VAR_NOCACHE";
}
else
{
  "_OS_Default_Appl_Init_Task_VAR_NOCACHE_START" = 0;
  "_OS_Default_Appl_Init_Task_VAR_NOCACHE_END" = 0;
  "_OS_Default_Appl_Init_Task_VAR_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_NOCACHE_NOINIT )
if (exists(".bss.OS_Default_Appl_Init_Task_VAR_NOCACHE_NOINIT"))
{
  group OS_Default_Appl_Init_Task_VAR_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Appl_Init_Task_VAR_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Default_Appl_Init_Task_VAR_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_Default_Appl_Init_Task_VAR_NOCACHE_NOINIT" (size=16);
  }
  "_OS_Default_Appl_Init_Task_VAR_NOCACHE_NOINIT_START" = "_lc_gb_OS_Default_Appl_Init_Task_VAR_NOCACHE_NOINIT_GROUP";
  "_OS_Default_Appl_Init_Task_VAR_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_Default_Appl_Init_Task_VAR_NOCACHE_NOINIT" - 1;
  "_OS_Default_Appl_Init_Task_VAR_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_Default_Appl_Init_Task_VAR_NOCACHE_NOINIT";
}
else
{
  "_OS_Default_Appl_Init_Task_VAR_NOCACHE_NOINIT_START" = 0;
  "_OS_Default_Appl_Init_Task_VAR_NOCACHE_NOINIT_END" = 0;
  "_OS_Default_Appl_Init_Task_VAR_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_NOCACHE_ZERO_INIT )
if (exists(".bss.OS_Default_Appl_Init_Task_VAR_NOCACHE_ZERO_INIT_bss") || exists(".data.OS_Default_Appl_Init_Task_VAR_NOCACHE_ZERO_INIT"))
{
  group OS_Default_Appl_Init_Task_VAR_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Appl_Init_Task_VAR_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Default_Appl_Init_Task_VAR_NOCACHE_ZERO_INIT_bss";
      select "[.]data.OS_Default_Appl_Init_Task_VAR_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_Default_Appl_Init_Task_VAR_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_Default_Appl_Init_Task_VAR_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_Default_Appl_Init_Task_VAR_NOCACHE_ZERO_INIT_GROUP";
  "_OS_Default_Appl_Init_Task_VAR_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_Default_Appl_Init_Task_VAR_NOCACHE_ZERO_INIT" - 1;
  "_OS_Default_Appl_Init_Task_VAR_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Default_Appl_Init_Task_VAR_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_Default_Appl_Init_Task_VAR_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_Default_Appl_Init_Task_VAR_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_Default_Appl_Init_Task_VAR_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_NOCACHE_INIT )
if (exists(".zdata.OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE"))
{
  group OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE";
    }
    reserved ".pad.OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE" (size=16);
  }
  "_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_START" = "_lc_gb_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_GROUP";
  "_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_END" = "_lc_ub__pad_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE" - 1;
  "_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_LIMIT" = "_lc_ub__pad_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE";
}
else
{
  "_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_START" = 0;
  "_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_END" = 0;
  "_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_NOCACHE_NOINIT )
if (exists(".zbss.OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_NOINIT"))
{
  group OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_NOINIT" (size=16);
  }
  "_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_NOINIT_START" = "_lc_gb_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_NOINIT_GROUP";
  "_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_NOINIT" - 1;
  "_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_NOINIT";
}
else
{
  "_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_NOINIT_START" = 0;
  "_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_NOINIT_END" = 0;
  "_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_NOCACHE_ZERO_INIT )
if (exists(".zbss.OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT_bss") || exists(".zdata.OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT"))
{
  group OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT_bss";
      select "[.]zdata.OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT_GROUP";
  "_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT" - 1;
  "_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_Default_Appl_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK
} /* OS_Default_Appl_Init_Task_VAR_ALL_GROUP */
"_OS_Default_Appl_Init_Task_VAR_ALL_START" = "_lc_gb_OS_Default_Appl_Init_Task_VAR_ALL_GROUP";
"_OS_Default_Appl_Init_Task_VAR_ALL_END" = "_lc_ge_OS_Default_Appl_Init_Task_VAR_ALL_GROUP" - 1;
"_OS_Default_Appl_Init_Task_VAR_ALL_LIMIT" = "_lc_ge_OS_Default_Appl_Init_Task_VAR_ALL_GROUP";

# undef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR
# undef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_CACHE
# undef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_CACHE
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_CACHE_INIT
# undef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_CACHE_NOINIT
# undef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_NOCACHE
# undef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_NOCACHE_INIT
# undef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_FAR_NOCACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR
# undef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_CACHE
# undef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_CACHE
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_CACHE_INIT
# undef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_CACHE_NOINIT
# undef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_NOCACHE
# undef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_NOCACHE_INIT
# undef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_DEFAULT_APPL_INIT_TASK_NEAR_NOCACHE_ZERO_INIT
#endif



#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK
group OS_Default_Init_Task_VAR_ALL_GROUP(ordered, contiguous, fill, align=8)
{
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_CACHE_INIT )
if (exists(".data.OS_Default_Init_Task_VAR"))
{
  group OS_Default_Init_Task_VAR_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Init_Task_VAR_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_Default_Init_Task_VAR";
    }
    reserved ".pad.OS_Default_Init_Task_VAR" (size=16);
  }
  "_OS_Default_Init_Task_VAR_START" = "_lc_gb_OS_Default_Init_Task_VAR_GROUP";
  "_OS_Default_Init_Task_VAR_END" = "_lc_ub__pad_OS_Default_Init_Task_VAR" - 1;
  "_OS_Default_Init_Task_VAR_LIMIT" = "_lc_ub__pad_OS_Default_Init_Task_VAR";
}
else
{
  "_OS_Default_Init_Task_VAR_START" = 0;
  "_OS_Default_Init_Task_VAR_END" = 0;
  "_OS_Default_Init_Task_VAR_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_CACHE_NOINIT )
if (exists(".bss.OS_Default_Init_Task_VAR_NOINIT"))
{
  group OS_Default_Init_Task_VAR_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Init_Task_VAR_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Default_Init_Task_VAR_NOINIT";
    }
    reserved ".pad.OS_Default_Init_Task_VAR_NOINIT" (size=16);
  }
  "_OS_Default_Init_Task_VAR_NOINIT_START" = "_lc_gb_OS_Default_Init_Task_VAR_NOINIT_GROUP";
  "_OS_Default_Init_Task_VAR_NOINIT_END" = "_lc_ub__pad_OS_Default_Init_Task_VAR_NOINIT" - 1;
  "_OS_Default_Init_Task_VAR_NOINIT_LIMIT" = "_lc_ub__pad_OS_Default_Init_Task_VAR_NOINIT";
}
else
{
  "_OS_Default_Init_Task_VAR_NOINIT_START" = 0;
  "_OS_Default_Init_Task_VAR_NOINIT_END" = 0;
  "_OS_Default_Init_Task_VAR_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_CACHE_ZERO_INIT )
if (exists(".bss.OS_Default_Init_Task_VAR_ZERO_INIT_bss") || exists(".data.OS_Default_Init_Task_VAR_ZERO_INIT"))
{
  group OS_Default_Init_Task_VAR_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Init_Task_VAR_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Default_Init_Task_VAR_ZERO_INIT_bss";
      select "[.]data.OS_Default_Init_Task_VAR_ZERO_INIT";
    }
    reserved ".pad.OS_Default_Init_Task_VAR_ZERO_INIT" (size=16);
  }
  "_OS_Default_Init_Task_VAR_ZERO_INIT_START" = "_lc_gb_OS_Default_Init_Task_VAR_ZERO_INIT_GROUP";
  "_OS_Default_Init_Task_VAR_ZERO_INIT_END" = "_lc_ub__pad_OS_Default_Init_Task_VAR_ZERO_INIT" - 1;
  "_OS_Default_Init_Task_VAR_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Default_Init_Task_VAR_ZERO_INIT";
}
else
{
  "_OS_Default_Init_Task_VAR_ZERO_INIT_START" = 0;
  "_OS_Default_Init_Task_VAR_ZERO_INIT_END" = 0;
  "_OS_Default_Init_Task_VAR_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_CACHE_INIT )
if (exists(".zdata.OS_Default_Init_Task_VAR_FAST"))
{
  group OS_Default_Init_Task_VAR_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Init_Task_VAR_FAST_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_Default_Init_Task_VAR_FAST";
    }
    reserved ".pad.OS_Default_Init_Task_VAR_FAST" (size=16);
  }
  "_OS_Default_Init_Task_VAR_FAST_START" = "_lc_gb_OS_Default_Init_Task_VAR_FAST_GROUP";
  "_OS_Default_Init_Task_VAR_FAST_END" = "_lc_ub__pad_OS_Default_Init_Task_VAR_FAST" - 1;
  "_OS_Default_Init_Task_VAR_FAST_LIMIT" = "_lc_ub__pad_OS_Default_Init_Task_VAR_FAST";
}
else
{
  "_OS_Default_Init_Task_VAR_FAST_START" = 0;
  "_OS_Default_Init_Task_VAR_FAST_END" = 0;
  "_OS_Default_Init_Task_VAR_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_CACHE_NOINIT )
if (exists(".zbss.OS_Default_Init_Task_VAR_FAST_NOINIT"))
{
  group OS_Default_Init_Task_VAR_FAST_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Init_Task_VAR_FAST_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Default_Init_Task_VAR_FAST_NOINIT";
    }
    reserved ".pad.OS_Default_Init_Task_VAR_FAST_NOINIT" (size=16);
  }
  "_OS_Default_Init_Task_VAR_FAST_NOINIT_START" = "_lc_gb_OS_Default_Init_Task_VAR_FAST_NOINIT_GROUP";
  "_OS_Default_Init_Task_VAR_FAST_NOINIT_END" = "_lc_ub__pad_OS_Default_Init_Task_VAR_FAST_NOINIT" - 1;
  "_OS_Default_Init_Task_VAR_FAST_NOINIT_LIMIT" = "_lc_ub__pad_OS_Default_Init_Task_VAR_FAST_NOINIT";
}
else
{
  "_OS_Default_Init_Task_VAR_FAST_NOINIT_START" = 0;
  "_OS_Default_Init_Task_VAR_FAST_NOINIT_END" = 0;
  "_OS_Default_Init_Task_VAR_FAST_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_CACHE_ZERO_INIT )
if (exists(".zbss.OS_Default_Init_Task_VAR_FAST_ZERO_INIT_bss") || exists(".zdata.OS_Default_Init_Task_VAR_FAST_ZERO_INIT"))
{
  group OS_Default_Init_Task_VAR_FAST_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Init_Task_VAR_FAST_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Default_Init_Task_VAR_FAST_ZERO_INIT_bss";
      select "[.]zdata.OS_Default_Init_Task_VAR_FAST_ZERO_INIT";
    }
    reserved ".pad.OS_Default_Init_Task_VAR_FAST_ZERO_INIT" (size=16);
  }
  "_OS_Default_Init_Task_VAR_FAST_ZERO_INIT_START" = "_lc_gb_OS_Default_Init_Task_VAR_FAST_ZERO_INIT_GROUP";
  "_OS_Default_Init_Task_VAR_FAST_ZERO_INIT_END" = "_lc_ub__pad_OS_Default_Init_Task_VAR_FAST_ZERO_INIT" - 1;
  "_OS_Default_Init_Task_VAR_FAST_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Default_Init_Task_VAR_FAST_ZERO_INIT";
}
else
{
  "_OS_Default_Init_Task_VAR_FAST_ZERO_INIT_START" = 0;
  "_OS_Default_Init_Task_VAR_FAST_ZERO_INIT_END" = 0;
  "_OS_Default_Init_Task_VAR_FAST_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_NOCACHE_INIT )
if (exists(".data.OS_Default_Init_Task_VAR_NOCACHE"))
{
  group OS_Default_Init_Task_VAR_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Init_Task_VAR_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_Default_Init_Task_VAR_NOCACHE";
    }
    reserved ".pad.OS_Default_Init_Task_VAR_NOCACHE" (size=16);
  }
  "_OS_Default_Init_Task_VAR_NOCACHE_START" = "_lc_gb_OS_Default_Init_Task_VAR_NOCACHE_GROUP";
  "_OS_Default_Init_Task_VAR_NOCACHE_END" = "_lc_ub__pad_OS_Default_Init_Task_VAR_NOCACHE" - 1;
  "_OS_Default_Init_Task_VAR_NOCACHE_LIMIT" = "_lc_ub__pad_OS_Default_Init_Task_VAR_NOCACHE";
}
else
{
  "_OS_Default_Init_Task_VAR_NOCACHE_START" = 0;
  "_OS_Default_Init_Task_VAR_NOCACHE_END" = 0;
  "_OS_Default_Init_Task_VAR_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_NOCACHE_NOINIT )
if (exists(".bss.OS_Default_Init_Task_VAR_NOCACHE_NOINIT"))
{
  group OS_Default_Init_Task_VAR_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Init_Task_VAR_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Default_Init_Task_VAR_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_Default_Init_Task_VAR_NOCACHE_NOINIT" (size=16);
  }
  "_OS_Default_Init_Task_VAR_NOCACHE_NOINIT_START" = "_lc_gb_OS_Default_Init_Task_VAR_NOCACHE_NOINIT_GROUP";
  "_OS_Default_Init_Task_VAR_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_Default_Init_Task_VAR_NOCACHE_NOINIT" - 1;
  "_OS_Default_Init_Task_VAR_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_Default_Init_Task_VAR_NOCACHE_NOINIT";
}
else
{
  "_OS_Default_Init_Task_VAR_NOCACHE_NOINIT_START" = 0;
  "_OS_Default_Init_Task_VAR_NOCACHE_NOINIT_END" = 0;
  "_OS_Default_Init_Task_VAR_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_NOCACHE_ZERO_INIT )
if (exists(".bss.OS_Default_Init_Task_VAR_NOCACHE_ZERO_INIT_bss") || exists(".data.OS_Default_Init_Task_VAR_NOCACHE_ZERO_INIT"))
{
  group OS_Default_Init_Task_VAR_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Init_Task_VAR_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Default_Init_Task_VAR_NOCACHE_ZERO_INIT_bss";
      select "[.]data.OS_Default_Init_Task_VAR_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_Default_Init_Task_VAR_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_Default_Init_Task_VAR_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_Default_Init_Task_VAR_NOCACHE_ZERO_INIT_GROUP";
  "_OS_Default_Init_Task_VAR_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_Default_Init_Task_VAR_NOCACHE_ZERO_INIT" - 1;
  "_OS_Default_Init_Task_VAR_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Default_Init_Task_VAR_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_Default_Init_Task_VAR_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_Default_Init_Task_VAR_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_Default_Init_Task_VAR_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_NOCACHE_INIT )
if (exists(".zdata.OS_Default_Init_Task_VAR_FAST_NOCACHE"))
{
  group OS_Default_Init_Task_VAR_FAST_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Init_Task_VAR_FAST_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_Default_Init_Task_VAR_FAST_NOCACHE";
    }
    reserved ".pad.OS_Default_Init_Task_VAR_FAST_NOCACHE" (size=16);
  }
  "_OS_Default_Init_Task_VAR_FAST_NOCACHE_START" = "_lc_gb_OS_Default_Init_Task_VAR_FAST_NOCACHE_GROUP";
  "_OS_Default_Init_Task_VAR_FAST_NOCACHE_END" = "_lc_ub__pad_OS_Default_Init_Task_VAR_FAST_NOCACHE" - 1;
  "_OS_Default_Init_Task_VAR_FAST_NOCACHE_LIMIT" = "_lc_ub__pad_OS_Default_Init_Task_VAR_FAST_NOCACHE";
}
else
{
  "_OS_Default_Init_Task_VAR_FAST_NOCACHE_START" = 0;
  "_OS_Default_Init_Task_VAR_FAST_NOCACHE_END" = 0;
  "_OS_Default_Init_Task_VAR_FAST_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_NOCACHE_NOINIT )
if (exists(".zbss.OS_Default_Init_Task_VAR_FAST_NOCACHE_NOINIT"))
{
  group OS_Default_Init_Task_VAR_FAST_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Init_Task_VAR_FAST_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Default_Init_Task_VAR_FAST_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_Default_Init_Task_VAR_FAST_NOCACHE_NOINIT" (size=16);
  }
  "_OS_Default_Init_Task_VAR_FAST_NOCACHE_NOINIT_START" = "_lc_gb_OS_Default_Init_Task_VAR_FAST_NOCACHE_NOINIT_GROUP";
  "_OS_Default_Init_Task_VAR_FAST_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_Default_Init_Task_VAR_FAST_NOCACHE_NOINIT" - 1;
  "_OS_Default_Init_Task_VAR_FAST_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_Default_Init_Task_VAR_FAST_NOCACHE_NOINIT";
}
else
{
  "_OS_Default_Init_Task_VAR_FAST_NOCACHE_NOINIT_START" = 0;
  "_OS_Default_Init_Task_VAR_FAST_NOCACHE_NOINIT_END" = 0;
  "_OS_Default_Init_Task_VAR_FAST_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_NOCACHE_ZERO_INIT )
if (exists(".zbss.OS_Default_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT_bss") || exists(".zdata.OS_Default_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT"))
{
  group OS_Default_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Default_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT_bss";
      select "[.]zdata.OS_Default_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_Default_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_Default_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_Default_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT_GROUP";
  "_OS_Default_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_Default_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT" - 1;
  "_OS_Default_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Default_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_Default_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_Default_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_Default_Init_Task_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK
} /* OS_Default_Init_Task_VAR_ALL_GROUP */
"_OS_Default_Init_Task_VAR_ALL_START" = "_lc_gb_OS_Default_Init_Task_VAR_ALL_GROUP";
"_OS_Default_Init_Task_VAR_ALL_END" = "_lc_ge_OS_Default_Init_Task_VAR_ALL_GROUP" - 1;
"_OS_Default_Init_Task_VAR_ALL_LIMIT" = "_lc_ge_OS_Default_Init_Task_VAR_ALL_GROUP";

# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_CACHE
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_CACHE
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_CACHE_INIT
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_CACHE_NOINIT
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_NOCACHE
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_NOCACHE_INIT
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_FAR_NOCACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_CACHE
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_CACHE
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_CACHE_INIT
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_CACHE_NOINIT
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_NOCACHE
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_NOCACHE_INIT
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_NEAR_NOCACHE_ZERO_INIT
#endif



#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED
group OS_Default_Init_Task_Trusted_VAR_ALL_GROUP(ordered, contiguous, fill, align=8)
{
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_CACHE_INIT )
if (exists(".data.OS_Default_Init_Task_Trusted_VAR"))
{
  group OS_Default_Init_Task_Trusted_VAR_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Init_Task_Trusted_VAR_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_Default_Init_Task_Trusted_VAR";
    }
    reserved ".pad.OS_Default_Init_Task_Trusted_VAR" (size=16);
  }
  "_OS_Default_Init_Task_Trusted_VAR_START" = "_lc_gb_OS_Default_Init_Task_Trusted_VAR_GROUP";
  "_OS_Default_Init_Task_Trusted_VAR_END" = "_lc_ub__pad_OS_Default_Init_Task_Trusted_VAR" - 1;
  "_OS_Default_Init_Task_Trusted_VAR_LIMIT" = "_lc_ub__pad_OS_Default_Init_Task_Trusted_VAR";
}
else
{
  "_OS_Default_Init_Task_Trusted_VAR_START" = 0;
  "_OS_Default_Init_Task_Trusted_VAR_END" = 0;
  "_OS_Default_Init_Task_Trusted_VAR_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_CACHE_NOINIT )
if (exists(".bss.OS_Default_Init_Task_Trusted_VAR_NOINIT"))
{
  group OS_Default_Init_Task_Trusted_VAR_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Init_Task_Trusted_VAR_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Default_Init_Task_Trusted_VAR_NOINIT";
    }
    reserved ".pad.OS_Default_Init_Task_Trusted_VAR_NOINIT" (size=16);
  }
  "_OS_Default_Init_Task_Trusted_VAR_NOINIT_START" = "_lc_gb_OS_Default_Init_Task_Trusted_VAR_NOINIT_GROUP";
  "_OS_Default_Init_Task_Trusted_VAR_NOINIT_END" = "_lc_ub__pad_OS_Default_Init_Task_Trusted_VAR_NOINIT" - 1;
  "_OS_Default_Init_Task_Trusted_VAR_NOINIT_LIMIT" = "_lc_ub__pad_OS_Default_Init_Task_Trusted_VAR_NOINIT";
}
else
{
  "_OS_Default_Init_Task_Trusted_VAR_NOINIT_START" = 0;
  "_OS_Default_Init_Task_Trusted_VAR_NOINIT_END" = 0;
  "_OS_Default_Init_Task_Trusted_VAR_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_CACHE_ZERO_INIT )
if (exists(".bss.OS_Default_Init_Task_Trusted_VAR_ZERO_INIT_bss") || exists(".data.OS_Default_Init_Task_Trusted_VAR_ZERO_INIT"))
{
  group OS_Default_Init_Task_Trusted_VAR_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Init_Task_Trusted_VAR_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Default_Init_Task_Trusted_VAR_ZERO_INIT_bss";
      select "[.]data.OS_Default_Init_Task_Trusted_VAR_ZERO_INIT";
    }
    reserved ".pad.OS_Default_Init_Task_Trusted_VAR_ZERO_INIT" (size=16);
  }
  "_OS_Default_Init_Task_Trusted_VAR_ZERO_INIT_START" = "_lc_gb_OS_Default_Init_Task_Trusted_VAR_ZERO_INIT_GROUP";
  "_OS_Default_Init_Task_Trusted_VAR_ZERO_INIT_END" = "_lc_ub__pad_OS_Default_Init_Task_Trusted_VAR_ZERO_INIT" - 1;
  "_OS_Default_Init_Task_Trusted_VAR_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Default_Init_Task_Trusted_VAR_ZERO_INIT";
}
else
{
  "_OS_Default_Init_Task_Trusted_VAR_ZERO_INIT_START" = 0;
  "_OS_Default_Init_Task_Trusted_VAR_ZERO_INIT_END" = 0;
  "_OS_Default_Init_Task_Trusted_VAR_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_CACHE_INIT )
if (exists(".zdata.OS_Default_Init_Task_Trusted_VAR_FAST"))
{
  group OS_Default_Init_Task_Trusted_VAR_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Init_Task_Trusted_VAR_FAST_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_Default_Init_Task_Trusted_VAR_FAST";
    }
    reserved ".pad.OS_Default_Init_Task_Trusted_VAR_FAST" (size=16);
  }
  "_OS_Default_Init_Task_Trusted_VAR_FAST_START" = "_lc_gb_OS_Default_Init_Task_Trusted_VAR_FAST_GROUP";
  "_OS_Default_Init_Task_Trusted_VAR_FAST_END" = "_lc_ub__pad_OS_Default_Init_Task_Trusted_VAR_FAST" - 1;
  "_OS_Default_Init_Task_Trusted_VAR_FAST_LIMIT" = "_lc_ub__pad_OS_Default_Init_Task_Trusted_VAR_FAST";
}
else
{
  "_OS_Default_Init_Task_Trusted_VAR_FAST_START" = 0;
  "_OS_Default_Init_Task_Trusted_VAR_FAST_END" = 0;
  "_OS_Default_Init_Task_Trusted_VAR_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_CACHE_NOINIT )
if (exists(".zbss.OS_Default_Init_Task_Trusted_VAR_FAST_NOINIT"))
{
  group OS_Default_Init_Task_Trusted_VAR_FAST_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Init_Task_Trusted_VAR_FAST_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Default_Init_Task_Trusted_VAR_FAST_NOINIT";
    }
    reserved ".pad.OS_Default_Init_Task_Trusted_VAR_FAST_NOINIT" (size=16);
  }
  "_OS_Default_Init_Task_Trusted_VAR_FAST_NOINIT_START" = "_lc_gb_OS_Default_Init_Task_Trusted_VAR_FAST_NOINIT_GROUP";
  "_OS_Default_Init_Task_Trusted_VAR_FAST_NOINIT_END" = "_lc_ub__pad_OS_Default_Init_Task_Trusted_VAR_FAST_NOINIT" - 1;
  "_OS_Default_Init_Task_Trusted_VAR_FAST_NOINIT_LIMIT" = "_lc_ub__pad_OS_Default_Init_Task_Trusted_VAR_FAST_NOINIT";
}
else
{
  "_OS_Default_Init_Task_Trusted_VAR_FAST_NOINIT_START" = 0;
  "_OS_Default_Init_Task_Trusted_VAR_FAST_NOINIT_END" = 0;
  "_OS_Default_Init_Task_Trusted_VAR_FAST_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_CACHE_ZERO_INIT )
if (exists(".zbss.OS_Default_Init_Task_Trusted_VAR_FAST_ZERO_INIT_bss") || exists(".zdata.OS_Default_Init_Task_Trusted_VAR_FAST_ZERO_INIT"))
{
  group OS_Default_Init_Task_Trusted_VAR_FAST_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Init_Task_Trusted_VAR_FAST_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Default_Init_Task_Trusted_VAR_FAST_ZERO_INIT_bss";
      select "[.]zdata.OS_Default_Init_Task_Trusted_VAR_FAST_ZERO_INIT";
    }
    reserved ".pad.OS_Default_Init_Task_Trusted_VAR_FAST_ZERO_INIT" (size=16);
  }
  "_OS_Default_Init_Task_Trusted_VAR_FAST_ZERO_INIT_START" = "_lc_gb_OS_Default_Init_Task_Trusted_VAR_FAST_ZERO_INIT_GROUP";
  "_OS_Default_Init_Task_Trusted_VAR_FAST_ZERO_INIT_END" = "_lc_ub__pad_OS_Default_Init_Task_Trusted_VAR_FAST_ZERO_INIT" - 1;
  "_OS_Default_Init_Task_Trusted_VAR_FAST_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Default_Init_Task_Trusted_VAR_FAST_ZERO_INIT";
}
else
{
  "_OS_Default_Init_Task_Trusted_VAR_FAST_ZERO_INIT_START" = 0;
  "_OS_Default_Init_Task_Trusted_VAR_FAST_ZERO_INIT_END" = 0;
  "_OS_Default_Init_Task_Trusted_VAR_FAST_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_NOCACHE_INIT )
if (exists(".data.OS_Default_Init_Task_Trusted_VAR_NOCACHE"))
{
  group OS_Default_Init_Task_Trusted_VAR_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Init_Task_Trusted_VAR_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_Default_Init_Task_Trusted_VAR_NOCACHE";
    }
    reserved ".pad.OS_Default_Init_Task_Trusted_VAR_NOCACHE" (size=16);
  }
  "_OS_Default_Init_Task_Trusted_VAR_NOCACHE_START" = "_lc_gb_OS_Default_Init_Task_Trusted_VAR_NOCACHE_GROUP";
  "_OS_Default_Init_Task_Trusted_VAR_NOCACHE_END" = "_lc_ub__pad_OS_Default_Init_Task_Trusted_VAR_NOCACHE" - 1;
  "_OS_Default_Init_Task_Trusted_VAR_NOCACHE_LIMIT" = "_lc_ub__pad_OS_Default_Init_Task_Trusted_VAR_NOCACHE";
}
else
{
  "_OS_Default_Init_Task_Trusted_VAR_NOCACHE_START" = 0;
  "_OS_Default_Init_Task_Trusted_VAR_NOCACHE_END" = 0;
  "_OS_Default_Init_Task_Trusted_VAR_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_NOCACHE_NOINIT )
if (exists(".bss.OS_Default_Init_Task_Trusted_VAR_NOCACHE_NOINIT"))
{
  group OS_Default_Init_Task_Trusted_VAR_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Init_Task_Trusted_VAR_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Default_Init_Task_Trusted_VAR_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_Default_Init_Task_Trusted_VAR_NOCACHE_NOINIT" (size=16);
  }
  "_OS_Default_Init_Task_Trusted_VAR_NOCACHE_NOINIT_START" = "_lc_gb_OS_Default_Init_Task_Trusted_VAR_NOCACHE_NOINIT_GROUP";
  "_OS_Default_Init_Task_Trusted_VAR_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_Default_Init_Task_Trusted_VAR_NOCACHE_NOINIT" - 1;
  "_OS_Default_Init_Task_Trusted_VAR_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_Default_Init_Task_Trusted_VAR_NOCACHE_NOINIT";
}
else
{
  "_OS_Default_Init_Task_Trusted_VAR_NOCACHE_NOINIT_START" = 0;
  "_OS_Default_Init_Task_Trusted_VAR_NOCACHE_NOINIT_END" = 0;
  "_OS_Default_Init_Task_Trusted_VAR_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_NOCACHE_ZERO_INIT )
if (exists(".bss.OS_Default_Init_Task_Trusted_VAR_NOCACHE_ZERO_INIT_bss") || exists(".data.OS_Default_Init_Task_Trusted_VAR_NOCACHE_ZERO_INIT"))
{
  group OS_Default_Init_Task_Trusted_VAR_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Init_Task_Trusted_VAR_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Default_Init_Task_Trusted_VAR_NOCACHE_ZERO_INIT_bss";
      select "[.]data.OS_Default_Init_Task_Trusted_VAR_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_Default_Init_Task_Trusted_VAR_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_Default_Init_Task_Trusted_VAR_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_Default_Init_Task_Trusted_VAR_NOCACHE_ZERO_INIT_GROUP";
  "_OS_Default_Init_Task_Trusted_VAR_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_Default_Init_Task_Trusted_VAR_NOCACHE_ZERO_INIT" - 1;
  "_OS_Default_Init_Task_Trusted_VAR_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Default_Init_Task_Trusted_VAR_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_Default_Init_Task_Trusted_VAR_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_Default_Init_Task_Trusted_VAR_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_Default_Init_Task_Trusted_VAR_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_NOCACHE_INIT )
if (exists(".zdata.OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE"))
{
  group OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE";
    }
    reserved ".pad.OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE" (size=16);
  }
  "_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_START" = "_lc_gb_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_GROUP";
  "_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_END" = "_lc_ub__pad_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE" - 1;
  "_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_LIMIT" = "_lc_ub__pad_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE";
}
else
{
  "_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_START" = 0;
  "_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_END" = 0;
  "_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_NOCACHE_NOINIT )
if (exists(".zbss.OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_NOINIT"))
{
  group OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_NOINIT" (size=16);
  }
  "_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_NOINIT_START" = "_lc_gb_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_NOINIT_GROUP";
  "_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_NOINIT" - 1;
  "_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_NOINIT";
}
else
{
  "_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_NOINIT_START" = 0;
  "_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_NOINIT_END" = 0;
  "_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_NOCACHE_ZERO_INIT )
if (exists(".zbss.OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_ZERO_INIT_bss") || exists(".zdata.OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_ZERO_INIT"))
{
  group OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_ZERO_INIT_bss";
      select "[.]zdata.OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_ZERO_INIT_GROUP";
  "_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_ZERO_INIT" - 1;
  "_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_Default_Init_Task_Trusted_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED
} /* OS_Default_Init_Task_Trusted_VAR_ALL_GROUP */
"_OS_Default_Init_Task_Trusted_VAR_ALL_START" = "_lc_gb_OS_Default_Init_Task_Trusted_VAR_ALL_GROUP";
"_OS_Default_Init_Task_Trusted_VAR_ALL_END" = "_lc_ge_OS_Default_Init_Task_Trusted_VAR_ALL_GROUP" - 1;
"_OS_Default_Init_Task_Trusted_VAR_ALL_LIMIT" = "_lc_ge_OS_Default_Init_Task_Trusted_VAR_ALL_GROUP";

# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_CACHE
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_CACHE
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_CACHE_INIT
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_CACHE_NOINIT
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_NOCACHE
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_NOCACHE_INIT
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_FAR_NOCACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_CACHE
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_CACHE
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_CACHE_INIT
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_CACHE_NOINIT
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_NOCACHE
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_NOCACHE_INIT
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_DEFAULT_INIT_TASK_TRUSTED_NEAR_NOCACHE_ZERO_INIT
#endif



#ifdef OS_LINK_VAR_TASK_IDLETASK_OSCORE0
group OS_IdleTask_OsCore0_VAR_ALL_GROUP(ordered, contiguous, fill, align=8)
{
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0 ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_CACHE_INIT )
if (exists(".data.OS_IdleTask_OsCore0_VAR"))
{
  group OS_IdleTask_OsCore0_VAR_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_IdleTask_OsCore0_VAR_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_IdleTask_OsCore0_VAR";
    }
    reserved ".pad.OS_IdleTask_OsCore0_VAR" (size=16);
  }
  "_OS_IdleTask_OsCore0_VAR_START" = "_lc_gb_OS_IdleTask_OsCore0_VAR_GROUP";
  "_OS_IdleTask_OsCore0_VAR_END" = "_lc_ub__pad_OS_IdleTask_OsCore0_VAR" - 1;
  "_OS_IdleTask_OsCore0_VAR_LIMIT" = "_lc_ub__pad_OS_IdleTask_OsCore0_VAR";
}
else
{
  "_OS_IdleTask_OsCore0_VAR_START" = 0;
  "_OS_IdleTask_OsCore0_VAR_END" = 0;
  "_OS_IdleTask_OsCore0_VAR_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0 ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_CACHE_NOINIT )
if (exists(".bss.OS_IdleTask_OsCore0_VAR_NOINIT"))
{
  group OS_IdleTask_OsCore0_VAR_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_IdleTask_OsCore0_VAR_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_IdleTask_OsCore0_VAR_NOINIT";
    }
    reserved ".pad.OS_IdleTask_OsCore0_VAR_NOINIT" (size=16);
  }
  "_OS_IdleTask_OsCore0_VAR_NOINIT_START" = "_lc_gb_OS_IdleTask_OsCore0_VAR_NOINIT_GROUP";
  "_OS_IdleTask_OsCore0_VAR_NOINIT_END" = "_lc_ub__pad_OS_IdleTask_OsCore0_VAR_NOINIT" - 1;
  "_OS_IdleTask_OsCore0_VAR_NOINIT_LIMIT" = "_lc_ub__pad_OS_IdleTask_OsCore0_VAR_NOINIT";
}
else
{
  "_OS_IdleTask_OsCore0_VAR_NOINIT_START" = 0;
  "_OS_IdleTask_OsCore0_VAR_NOINIT_END" = 0;
  "_OS_IdleTask_OsCore0_VAR_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0 ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_CACHE ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_CACHE_ZERO_INIT )
if (exists(".bss.OS_IdleTask_OsCore0_VAR_ZERO_INIT_bss") || exists(".data.OS_IdleTask_OsCore0_VAR_ZERO_INIT"))
{
  group OS_IdleTask_OsCore0_VAR_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_IdleTask_OsCore0_VAR_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_IdleTask_OsCore0_VAR_ZERO_INIT_bss";
      select "[.]data.OS_IdleTask_OsCore0_VAR_ZERO_INIT";
    }
    reserved ".pad.OS_IdleTask_OsCore0_VAR_ZERO_INIT" (size=16);
  }
  "_OS_IdleTask_OsCore0_VAR_ZERO_INIT_START" = "_lc_gb_OS_IdleTask_OsCore0_VAR_ZERO_INIT_GROUP";
  "_OS_IdleTask_OsCore0_VAR_ZERO_INIT_END" = "_lc_ub__pad_OS_IdleTask_OsCore0_VAR_ZERO_INIT" - 1;
  "_OS_IdleTask_OsCore0_VAR_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_IdleTask_OsCore0_VAR_ZERO_INIT";
}
else
{
  "_OS_IdleTask_OsCore0_VAR_ZERO_INIT_START" = 0;
  "_OS_IdleTask_OsCore0_VAR_ZERO_INIT_END" = 0;
  "_OS_IdleTask_OsCore0_VAR_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0 ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_CACHE_INIT )
if (exists(".zdata.OS_IdleTask_OsCore0_VAR_FAST"))
{
  group OS_IdleTask_OsCore0_VAR_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_IdleTask_OsCore0_VAR_FAST_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_IdleTask_OsCore0_VAR_FAST";
    }
    reserved ".pad.OS_IdleTask_OsCore0_VAR_FAST" (size=16);
  }
  "_OS_IdleTask_OsCore0_VAR_FAST_START" = "_lc_gb_OS_IdleTask_OsCore0_VAR_FAST_GROUP";
  "_OS_IdleTask_OsCore0_VAR_FAST_END" = "_lc_ub__pad_OS_IdleTask_OsCore0_VAR_FAST" - 1;
  "_OS_IdleTask_OsCore0_VAR_FAST_LIMIT" = "_lc_ub__pad_OS_IdleTask_OsCore0_VAR_FAST";
}
else
{
  "_OS_IdleTask_OsCore0_VAR_FAST_START" = 0;
  "_OS_IdleTask_OsCore0_VAR_FAST_END" = 0;
  "_OS_IdleTask_OsCore0_VAR_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0 ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_CACHE_NOINIT )
if (exists(".zbss.OS_IdleTask_OsCore0_VAR_FAST_NOINIT"))
{
  group OS_IdleTask_OsCore0_VAR_FAST_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_IdleTask_OsCore0_VAR_FAST_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_IdleTask_OsCore0_VAR_FAST_NOINIT";
    }
    reserved ".pad.OS_IdleTask_OsCore0_VAR_FAST_NOINIT" (size=16);
  }
  "_OS_IdleTask_OsCore0_VAR_FAST_NOINIT_START" = "_lc_gb_OS_IdleTask_OsCore0_VAR_FAST_NOINIT_GROUP";
  "_OS_IdleTask_OsCore0_VAR_FAST_NOINIT_END" = "_lc_ub__pad_OS_IdleTask_OsCore0_VAR_FAST_NOINIT" - 1;
  "_OS_IdleTask_OsCore0_VAR_FAST_NOINIT_LIMIT" = "_lc_ub__pad_OS_IdleTask_OsCore0_VAR_FAST_NOINIT";
}
else
{
  "_OS_IdleTask_OsCore0_VAR_FAST_NOINIT_START" = 0;
  "_OS_IdleTask_OsCore0_VAR_FAST_NOINIT_END" = 0;
  "_OS_IdleTask_OsCore0_VAR_FAST_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0 ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_CACHE ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_CACHE_ZERO_INIT )
if (exists(".zbss.OS_IdleTask_OsCore0_VAR_FAST_ZERO_INIT_bss") || exists(".zdata.OS_IdleTask_OsCore0_VAR_FAST_ZERO_INIT"))
{
  group OS_IdleTask_OsCore0_VAR_FAST_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_IdleTask_OsCore0_VAR_FAST_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_IdleTask_OsCore0_VAR_FAST_ZERO_INIT_bss";
      select "[.]zdata.OS_IdleTask_OsCore0_VAR_FAST_ZERO_INIT";
    }
    reserved ".pad.OS_IdleTask_OsCore0_VAR_FAST_ZERO_INIT" (size=16);
  }
  "_OS_IdleTask_OsCore0_VAR_FAST_ZERO_INIT_START" = "_lc_gb_OS_IdleTask_OsCore0_VAR_FAST_ZERO_INIT_GROUP";
  "_OS_IdleTask_OsCore0_VAR_FAST_ZERO_INIT_END" = "_lc_ub__pad_OS_IdleTask_OsCore0_VAR_FAST_ZERO_INIT" - 1;
  "_OS_IdleTask_OsCore0_VAR_FAST_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_IdleTask_OsCore0_VAR_FAST_ZERO_INIT";
}
else
{
  "_OS_IdleTask_OsCore0_VAR_FAST_ZERO_INIT_START" = 0;
  "_OS_IdleTask_OsCore0_VAR_FAST_ZERO_INIT_END" = 0;
  "_OS_IdleTask_OsCore0_VAR_FAST_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0 ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_NOCACHE_INIT )
if (exists(".data.OS_IdleTask_OsCore0_VAR_NOCACHE"))
{
  group OS_IdleTask_OsCore0_VAR_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_IdleTask_OsCore0_VAR_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_IdleTask_OsCore0_VAR_NOCACHE";
    }
    reserved ".pad.OS_IdleTask_OsCore0_VAR_NOCACHE" (size=16);
  }
  "_OS_IdleTask_OsCore0_VAR_NOCACHE_START" = "_lc_gb_OS_IdleTask_OsCore0_VAR_NOCACHE_GROUP";
  "_OS_IdleTask_OsCore0_VAR_NOCACHE_END" = "_lc_ub__pad_OS_IdleTask_OsCore0_VAR_NOCACHE" - 1;
  "_OS_IdleTask_OsCore0_VAR_NOCACHE_LIMIT" = "_lc_ub__pad_OS_IdleTask_OsCore0_VAR_NOCACHE";
}
else
{
  "_OS_IdleTask_OsCore0_VAR_NOCACHE_START" = 0;
  "_OS_IdleTask_OsCore0_VAR_NOCACHE_END" = 0;
  "_OS_IdleTask_OsCore0_VAR_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0 ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_NOCACHE_NOINIT )
if (exists(".bss.OS_IdleTask_OsCore0_VAR_NOCACHE_NOINIT"))
{
  group OS_IdleTask_OsCore0_VAR_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_IdleTask_OsCore0_VAR_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_IdleTask_OsCore0_VAR_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_IdleTask_OsCore0_VAR_NOCACHE_NOINIT" (size=16);
  }
  "_OS_IdleTask_OsCore0_VAR_NOCACHE_NOINIT_START" = "_lc_gb_OS_IdleTask_OsCore0_VAR_NOCACHE_NOINIT_GROUP";
  "_OS_IdleTask_OsCore0_VAR_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_IdleTask_OsCore0_VAR_NOCACHE_NOINIT" - 1;
  "_OS_IdleTask_OsCore0_VAR_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_IdleTask_OsCore0_VAR_NOCACHE_NOINIT";
}
else
{
  "_OS_IdleTask_OsCore0_VAR_NOCACHE_NOINIT_START" = 0;
  "_OS_IdleTask_OsCore0_VAR_NOCACHE_NOINIT_END" = 0;
  "_OS_IdleTask_OsCore0_VAR_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0 ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_NOCACHE_ZERO_INIT )
if (exists(".bss.OS_IdleTask_OsCore0_VAR_NOCACHE_ZERO_INIT_bss") || exists(".data.OS_IdleTask_OsCore0_VAR_NOCACHE_ZERO_INIT"))
{
  group OS_IdleTask_OsCore0_VAR_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_IdleTask_OsCore0_VAR_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_IdleTask_OsCore0_VAR_NOCACHE_ZERO_INIT_bss";
      select "[.]data.OS_IdleTask_OsCore0_VAR_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_IdleTask_OsCore0_VAR_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_IdleTask_OsCore0_VAR_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_IdleTask_OsCore0_VAR_NOCACHE_ZERO_INIT_GROUP";
  "_OS_IdleTask_OsCore0_VAR_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_IdleTask_OsCore0_VAR_NOCACHE_ZERO_INIT" - 1;
  "_OS_IdleTask_OsCore0_VAR_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_IdleTask_OsCore0_VAR_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_IdleTask_OsCore0_VAR_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_IdleTask_OsCore0_VAR_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_IdleTask_OsCore0_VAR_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0 ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_NOCACHE_INIT )
if (exists(".zdata.OS_IdleTask_OsCore0_VAR_FAST_NOCACHE"))
{
  group OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_IdleTask_OsCore0_VAR_FAST_NOCACHE";
    }
    reserved ".pad.OS_IdleTask_OsCore0_VAR_FAST_NOCACHE" (size=16);
  }
  "_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_START" = "_lc_gb_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_GROUP";
  "_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_END" = "_lc_ub__pad_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE" - 1;
  "_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_LIMIT" = "_lc_ub__pad_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE";
}
else
{
  "_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_START" = 0;
  "_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_END" = 0;
  "_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0 ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_NOCACHE_NOINIT )
if (exists(".zbss.OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_NOINIT"))
{
  group OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_NOINIT" (size=16);
  }
  "_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_NOINIT_START" = "_lc_gb_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_NOINIT_GROUP";
  "_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_NOINIT" - 1;
  "_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_NOINIT";
}
else
{
  "_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_NOINIT_START" = 0;
  "_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_NOINIT_END" = 0;
  "_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_TASK ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0 ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_NOCACHE_ZERO_INIT )
if (exists(".zbss.OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_bss") || exists(".zdata.OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT"))
{
  group OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_bss";
      select "[.]zdata.OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_GROUP";
  "_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT" - 1;
  "_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_IdleTask_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#ifdef OS_LINK_VAR_TASK_IDLETASK_OSCORE0
} /* OS_IdleTask_OsCore0_VAR_ALL_GROUP */
"_OS_IdleTask_OsCore0_VAR_ALL_START" = "_lc_gb_OS_IdleTask_OsCore0_VAR_ALL_GROUP";
"_OS_IdleTask_OsCore0_VAR_ALL_END" = "_lc_ge_OS_IdleTask_OsCore0_VAR_ALL_GROUP" - 1;
"_OS_IdleTask_OsCore0_VAR_ALL_LIMIT" = "_lc_ge_OS_IdleTask_OsCore0_VAR_ALL_GROUP";

# undef OS_LINK_VAR_TASK_IDLETASK_OSCORE0
#endif

#ifdef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR
# undef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR
#endif

#ifdef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_CACHE
# undef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_CACHE
#endif

#ifdef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_CACHE_INIT
# undef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_CACHE_NOINIT
# undef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_NOCACHE
# undef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_NOCACHE_INIT
# undef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_FAR_NOCACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR
# undef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR
#endif

#ifdef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_CACHE
# undef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_CACHE
#endif

#ifdef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_CACHE_INIT
# undef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_CACHE_NOINIT
# undef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_NOCACHE
# undef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_NOCACHE_INIT
# undef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_TASK_IDLETASK_OSCORE0_NEAR_NOCACHE_ZERO_INIT
#endif



#ifdef OS_LINK_VAR_ISR_ADCISR_G1
group OS_AdcIsr_G1_VAR_ALL_GROUP(ordered, contiguous, fill, align=8)
{
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1 ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_FAR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_FAR_CACHE ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_FAR_CACHE_INIT )
if (exists(".data.OS_AdcIsr_G1_VAR"))
{
  group OS_AdcIsr_G1_VAR_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_AdcIsr_G1_VAR_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_AdcIsr_G1_VAR";
    }
    reserved ".pad.OS_AdcIsr_G1_VAR" (size=16);
  }
  "_OS_AdcIsr_G1_VAR_START" = "_lc_gb_OS_AdcIsr_G1_VAR_GROUP";
  "_OS_AdcIsr_G1_VAR_END" = "_lc_ub__pad_OS_AdcIsr_G1_VAR" - 1;
  "_OS_AdcIsr_G1_VAR_LIMIT" = "_lc_ub__pad_OS_AdcIsr_G1_VAR";
}
else
{
  "_OS_AdcIsr_G1_VAR_START" = 0;
  "_OS_AdcIsr_G1_VAR_END" = 0;
  "_OS_AdcIsr_G1_VAR_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1 ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_FAR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_FAR_CACHE ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_FAR_CACHE_NOINIT )
if (exists(".bss.OS_AdcIsr_G1_VAR_NOINIT"))
{
  group OS_AdcIsr_G1_VAR_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_AdcIsr_G1_VAR_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_AdcIsr_G1_VAR_NOINIT";
    }
    reserved ".pad.OS_AdcIsr_G1_VAR_NOINIT" (size=16);
  }
  "_OS_AdcIsr_G1_VAR_NOINIT_START" = "_lc_gb_OS_AdcIsr_G1_VAR_NOINIT_GROUP";
  "_OS_AdcIsr_G1_VAR_NOINIT_END" = "_lc_ub__pad_OS_AdcIsr_G1_VAR_NOINIT" - 1;
  "_OS_AdcIsr_G1_VAR_NOINIT_LIMIT" = "_lc_ub__pad_OS_AdcIsr_G1_VAR_NOINIT";
}
else
{
  "_OS_AdcIsr_G1_VAR_NOINIT_START" = 0;
  "_OS_AdcIsr_G1_VAR_NOINIT_END" = 0;
  "_OS_AdcIsr_G1_VAR_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1 ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_FAR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_FAR_CACHE ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_FAR_CACHE_ZERO_INIT )
if (exists(".bss.OS_AdcIsr_G1_VAR_ZERO_INIT_bss") || exists(".data.OS_AdcIsr_G1_VAR_ZERO_INIT"))
{
  group OS_AdcIsr_G1_VAR_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_AdcIsr_G1_VAR_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_AdcIsr_G1_VAR_ZERO_INIT_bss";
      select "[.]data.OS_AdcIsr_G1_VAR_ZERO_INIT";
    }
    reserved ".pad.OS_AdcIsr_G1_VAR_ZERO_INIT" (size=16);
  }
  "_OS_AdcIsr_G1_VAR_ZERO_INIT_START" = "_lc_gb_OS_AdcIsr_G1_VAR_ZERO_INIT_GROUP";
  "_OS_AdcIsr_G1_VAR_ZERO_INIT_END" = "_lc_ub__pad_OS_AdcIsr_G1_VAR_ZERO_INIT" - 1;
  "_OS_AdcIsr_G1_VAR_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_AdcIsr_G1_VAR_ZERO_INIT";
}
else
{
  "_OS_AdcIsr_G1_VAR_ZERO_INIT_START" = 0;
  "_OS_AdcIsr_G1_VAR_ZERO_INIT_END" = 0;
  "_OS_AdcIsr_G1_VAR_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1 ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_NEAR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_NEAR_CACHE ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_NEAR_CACHE_INIT )
if (exists(".zdata.OS_AdcIsr_G1_VAR_FAST"))
{
  group OS_AdcIsr_G1_VAR_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_AdcIsr_G1_VAR_FAST_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_AdcIsr_G1_VAR_FAST";
    }
    reserved ".pad.OS_AdcIsr_G1_VAR_FAST" (size=16);
  }
  "_OS_AdcIsr_G1_VAR_FAST_START" = "_lc_gb_OS_AdcIsr_G1_VAR_FAST_GROUP";
  "_OS_AdcIsr_G1_VAR_FAST_END" = "_lc_ub__pad_OS_AdcIsr_G1_VAR_FAST" - 1;
  "_OS_AdcIsr_G1_VAR_FAST_LIMIT" = "_lc_ub__pad_OS_AdcIsr_G1_VAR_FAST";
}
else
{
  "_OS_AdcIsr_G1_VAR_FAST_START" = 0;
  "_OS_AdcIsr_G1_VAR_FAST_END" = 0;
  "_OS_AdcIsr_G1_VAR_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1 ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_NEAR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_NEAR_CACHE ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_NEAR_CACHE_NOINIT )
if (exists(".zbss.OS_AdcIsr_G1_VAR_FAST_NOINIT"))
{
  group OS_AdcIsr_G1_VAR_FAST_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_AdcIsr_G1_VAR_FAST_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_AdcIsr_G1_VAR_FAST_NOINIT";
    }
    reserved ".pad.OS_AdcIsr_G1_VAR_FAST_NOINIT" (size=16);
  }
  "_OS_AdcIsr_G1_VAR_FAST_NOINIT_START" = "_lc_gb_OS_AdcIsr_G1_VAR_FAST_NOINIT_GROUP";
  "_OS_AdcIsr_G1_VAR_FAST_NOINIT_END" = "_lc_ub__pad_OS_AdcIsr_G1_VAR_FAST_NOINIT" - 1;
  "_OS_AdcIsr_G1_VAR_FAST_NOINIT_LIMIT" = "_lc_ub__pad_OS_AdcIsr_G1_VAR_FAST_NOINIT";
}
else
{
  "_OS_AdcIsr_G1_VAR_FAST_NOINIT_START" = 0;
  "_OS_AdcIsr_G1_VAR_FAST_NOINIT_END" = 0;
  "_OS_AdcIsr_G1_VAR_FAST_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1 ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_NEAR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_NEAR_CACHE ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_NEAR_CACHE_ZERO_INIT )
if (exists(".zbss.OS_AdcIsr_G1_VAR_FAST_ZERO_INIT_bss") || exists(".zdata.OS_AdcIsr_G1_VAR_FAST_ZERO_INIT"))
{
  group OS_AdcIsr_G1_VAR_FAST_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_AdcIsr_G1_VAR_FAST_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_AdcIsr_G1_VAR_FAST_ZERO_INIT_bss";
      select "[.]zdata.OS_AdcIsr_G1_VAR_FAST_ZERO_INIT";
    }
    reserved ".pad.OS_AdcIsr_G1_VAR_FAST_ZERO_INIT" (size=16);
  }
  "_OS_AdcIsr_G1_VAR_FAST_ZERO_INIT_START" = "_lc_gb_OS_AdcIsr_G1_VAR_FAST_ZERO_INIT_GROUP";
  "_OS_AdcIsr_G1_VAR_FAST_ZERO_INIT_END" = "_lc_ub__pad_OS_AdcIsr_G1_VAR_FAST_ZERO_INIT" - 1;
  "_OS_AdcIsr_G1_VAR_FAST_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_AdcIsr_G1_VAR_FAST_ZERO_INIT";
}
else
{
  "_OS_AdcIsr_G1_VAR_FAST_ZERO_INIT_START" = 0;
  "_OS_AdcIsr_G1_VAR_FAST_ZERO_INIT_END" = 0;
  "_OS_AdcIsr_G1_VAR_FAST_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1 ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_FAR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_FAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_FAR_NOCACHE_INIT )
if (exists(".data.OS_AdcIsr_G1_VAR_NOCACHE"))
{
  group OS_AdcIsr_G1_VAR_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_AdcIsr_G1_VAR_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_AdcIsr_G1_VAR_NOCACHE";
    }
    reserved ".pad.OS_AdcIsr_G1_VAR_NOCACHE" (size=16);
  }
  "_OS_AdcIsr_G1_VAR_NOCACHE_START" = "_lc_gb_OS_AdcIsr_G1_VAR_NOCACHE_GROUP";
  "_OS_AdcIsr_G1_VAR_NOCACHE_END" = "_lc_ub__pad_OS_AdcIsr_G1_VAR_NOCACHE" - 1;
  "_OS_AdcIsr_G1_VAR_NOCACHE_LIMIT" = "_lc_ub__pad_OS_AdcIsr_G1_VAR_NOCACHE";
}
else
{
  "_OS_AdcIsr_G1_VAR_NOCACHE_START" = 0;
  "_OS_AdcIsr_G1_VAR_NOCACHE_END" = 0;
  "_OS_AdcIsr_G1_VAR_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1 ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_FAR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_FAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_FAR_NOCACHE_NOINIT )
if (exists(".bss.OS_AdcIsr_G1_VAR_NOCACHE_NOINIT"))
{
  group OS_AdcIsr_G1_VAR_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_AdcIsr_G1_VAR_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_AdcIsr_G1_VAR_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_AdcIsr_G1_VAR_NOCACHE_NOINIT" (size=16);
  }
  "_OS_AdcIsr_G1_VAR_NOCACHE_NOINIT_START" = "_lc_gb_OS_AdcIsr_G1_VAR_NOCACHE_NOINIT_GROUP";
  "_OS_AdcIsr_G1_VAR_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_AdcIsr_G1_VAR_NOCACHE_NOINIT" - 1;
  "_OS_AdcIsr_G1_VAR_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_AdcIsr_G1_VAR_NOCACHE_NOINIT";
}
else
{
  "_OS_AdcIsr_G1_VAR_NOCACHE_NOINIT_START" = 0;
  "_OS_AdcIsr_G1_VAR_NOCACHE_NOINIT_END" = 0;
  "_OS_AdcIsr_G1_VAR_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1 ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_FAR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_FAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_FAR_NOCACHE_ZERO_INIT )
if (exists(".bss.OS_AdcIsr_G1_VAR_NOCACHE_ZERO_INIT_bss") || exists(".data.OS_AdcIsr_G1_VAR_NOCACHE_ZERO_INIT"))
{
  group OS_AdcIsr_G1_VAR_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_AdcIsr_G1_VAR_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_AdcIsr_G1_VAR_NOCACHE_ZERO_INIT_bss";
      select "[.]data.OS_AdcIsr_G1_VAR_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_AdcIsr_G1_VAR_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_AdcIsr_G1_VAR_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_AdcIsr_G1_VAR_NOCACHE_ZERO_INIT_GROUP";
  "_OS_AdcIsr_G1_VAR_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_AdcIsr_G1_VAR_NOCACHE_ZERO_INIT" - 1;
  "_OS_AdcIsr_G1_VAR_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_AdcIsr_G1_VAR_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_AdcIsr_G1_VAR_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_AdcIsr_G1_VAR_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_AdcIsr_G1_VAR_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1 ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_NEAR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_NEAR_NOCACHE_INIT )
if (exists(".zdata.OS_AdcIsr_G1_VAR_FAST_NOCACHE"))
{
  group OS_AdcIsr_G1_VAR_FAST_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_AdcIsr_G1_VAR_FAST_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_AdcIsr_G1_VAR_FAST_NOCACHE";
    }
    reserved ".pad.OS_AdcIsr_G1_VAR_FAST_NOCACHE" (size=16);
  }
  "_OS_AdcIsr_G1_VAR_FAST_NOCACHE_START" = "_lc_gb_OS_AdcIsr_G1_VAR_FAST_NOCACHE_GROUP";
  "_OS_AdcIsr_G1_VAR_FAST_NOCACHE_END" = "_lc_ub__pad_OS_AdcIsr_G1_VAR_FAST_NOCACHE" - 1;
  "_OS_AdcIsr_G1_VAR_FAST_NOCACHE_LIMIT" = "_lc_ub__pad_OS_AdcIsr_G1_VAR_FAST_NOCACHE";
}
else
{
  "_OS_AdcIsr_G1_VAR_FAST_NOCACHE_START" = 0;
  "_OS_AdcIsr_G1_VAR_FAST_NOCACHE_END" = 0;
  "_OS_AdcIsr_G1_VAR_FAST_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1 ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_NEAR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_NEAR_NOCACHE_NOINIT )
if (exists(".zbss.OS_AdcIsr_G1_VAR_FAST_NOCACHE_NOINIT"))
{
  group OS_AdcIsr_G1_VAR_FAST_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_AdcIsr_G1_VAR_FAST_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_AdcIsr_G1_VAR_FAST_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_AdcIsr_G1_VAR_FAST_NOCACHE_NOINIT" (size=16);
  }
  "_OS_AdcIsr_G1_VAR_FAST_NOCACHE_NOINIT_START" = "_lc_gb_OS_AdcIsr_G1_VAR_FAST_NOCACHE_NOINIT_GROUP";
  "_OS_AdcIsr_G1_VAR_FAST_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_AdcIsr_G1_VAR_FAST_NOCACHE_NOINIT" - 1;
  "_OS_AdcIsr_G1_VAR_FAST_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_AdcIsr_G1_VAR_FAST_NOCACHE_NOINIT";
}
else
{
  "_OS_AdcIsr_G1_VAR_FAST_NOCACHE_NOINIT_START" = 0;
  "_OS_AdcIsr_G1_VAR_FAST_NOCACHE_NOINIT_END" = 0;
  "_OS_AdcIsr_G1_VAR_FAST_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1 ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_NEAR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_ADCISR_G1_NEAR_NOCACHE_ZERO_INIT )
if (exists(".zbss.OS_AdcIsr_G1_VAR_FAST_NOCACHE_ZERO_INIT_bss") || exists(".zdata.OS_AdcIsr_G1_VAR_FAST_NOCACHE_ZERO_INIT"))
{
  group OS_AdcIsr_G1_VAR_FAST_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_AdcIsr_G1_VAR_FAST_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_AdcIsr_G1_VAR_FAST_NOCACHE_ZERO_INIT_bss";
      select "[.]zdata.OS_AdcIsr_G1_VAR_FAST_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_AdcIsr_G1_VAR_FAST_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_AdcIsr_G1_VAR_FAST_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_AdcIsr_G1_VAR_FAST_NOCACHE_ZERO_INIT_GROUP";
  "_OS_AdcIsr_G1_VAR_FAST_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_AdcIsr_G1_VAR_FAST_NOCACHE_ZERO_INIT" - 1;
  "_OS_AdcIsr_G1_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_AdcIsr_G1_VAR_FAST_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_AdcIsr_G1_VAR_FAST_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_AdcIsr_G1_VAR_FAST_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_AdcIsr_G1_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G1
} /* OS_AdcIsr_G1_VAR_ALL_GROUP */
"_OS_AdcIsr_G1_VAR_ALL_START" = "_lc_gb_OS_AdcIsr_G1_VAR_ALL_GROUP";
"_OS_AdcIsr_G1_VAR_ALL_END" = "_lc_ge_OS_AdcIsr_G1_VAR_ALL_GROUP" - 1;
"_OS_AdcIsr_G1_VAR_ALL_LIMIT" = "_lc_ge_OS_AdcIsr_G1_VAR_ALL_GROUP";

# undef OS_LINK_VAR_ISR_ADCISR_G1
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G1_FAR
# undef OS_LINK_VAR_ISR_ADCISR_G1_FAR
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G1_FAR_CACHE
# undef OS_LINK_VAR_ISR_ADCISR_G1_FAR_CACHE
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G1_FAR_CACHE_INIT
# undef OS_LINK_VAR_ISR_ADCISR_G1_FAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G1_FAR_CACHE_NOINIT
# undef OS_LINK_VAR_ISR_ADCISR_G1_FAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G1_FAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_ADCISR_G1_FAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G1_FAR_NOCACHE
# undef OS_LINK_VAR_ISR_ADCISR_G1_FAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G1_FAR_NOCACHE_INIT
# undef OS_LINK_VAR_ISR_ADCISR_G1_FAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G1_FAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_ISR_ADCISR_G1_FAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G1_FAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_ADCISR_G1_FAR_NOCACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G1_NEAR
# undef OS_LINK_VAR_ISR_ADCISR_G1_NEAR
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G1_NEAR_CACHE
# undef OS_LINK_VAR_ISR_ADCISR_G1_NEAR_CACHE
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G1_NEAR_CACHE_INIT
# undef OS_LINK_VAR_ISR_ADCISR_G1_NEAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G1_NEAR_CACHE_NOINIT
# undef OS_LINK_VAR_ISR_ADCISR_G1_NEAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G1_NEAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_ADCISR_G1_NEAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G1_NEAR_NOCACHE
# undef OS_LINK_VAR_ISR_ADCISR_G1_NEAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G1_NEAR_NOCACHE_INIT
# undef OS_LINK_VAR_ISR_ADCISR_G1_NEAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G1_NEAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_ISR_ADCISR_G1_NEAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G1_NEAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_ADCISR_G1_NEAR_NOCACHE_ZERO_INIT
#endif



#ifdef OS_LINK_VAR_ISR_ADCISR_G8
group OS_AdcIsr_G8_VAR_ALL_GROUP(ordered, contiguous, fill, align=8)
{
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8 ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_FAR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_FAR_CACHE ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_FAR_CACHE_INIT )
if (exists(".data.OS_AdcIsr_G8_VAR"))
{
  group OS_AdcIsr_G8_VAR_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_AdcIsr_G8_VAR_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_AdcIsr_G8_VAR";
    }
    reserved ".pad.OS_AdcIsr_G8_VAR" (size=16);
  }
  "_OS_AdcIsr_G8_VAR_START" = "_lc_gb_OS_AdcIsr_G8_VAR_GROUP";
  "_OS_AdcIsr_G8_VAR_END" = "_lc_ub__pad_OS_AdcIsr_G8_VAR" - 1;
  "_OS_AdcIsr_G8_VAR_LIMIT" = "_lc_ub__pad_OS_AdcIsr_G8_VAR";
}
else
{
  "_OS_AdcIsr_G8_VAR_START" = 0;
  "_OS_AdcIsr_G8_VAR_END" = 0;
  "_OS_AdcIsr_G8_VAR_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8 ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_FAR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_FAR_CACHE ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_FAR_CACHE_NOINIT )
if (exists(".bss.OS_AdcIsr_G8_VAR_NOINIT"))
{
  group OS_AdcIsr_G8_VAR_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_AdcIsr_G8_VAR_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_AdcIsr_G8_VAR_NOINIT";
    }
    reserved ".pad.OS_AdcIsr_G8_VAR_NOINIT" (size=16);
  }
  "_OS_AdcIsr_G8_VAR_NOINIT_START" = "_lc_gb_OS_AdcIsr_G8_VAR_NOINIT_GROUP";
  "_OS_AdcIsr_G8_VAR_NOINIT_END" = "_lc_ub__pad_OS_AdcIsr_G8_VAR_NOINIT" - 1;
  "_OS_AdcIsr_G8_VAR_NOINIT_LIMIT" = "_lc_ub__pad_OS_AdcIsr_G8_VAR_NOINIT";
}
else
{
  "_OS_AdcIsr_G8_VAR_NOINIT_START" = 0;
  "_OS_AdcIsr_G8_VAR_NOINIT_END" = 0;
  "_OS_AdcIsr_G8_VAR_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8 ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_FAR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_FAR_CACHE ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_FAR_CACHE_ZERO_INIT )
if (exists(".bss.OS_AdcIsr_G8_VAR_ZERO_INIT_bss") || exists(".data.OS_AdcIsr_G8_VAR_ZERO_INIT"))
{
  group OS_AdcIsr_G8_VAR_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_AdcIsr_G8_VAR_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_AdcIsr_G8_VAR_ZERO_INIT_bss";
      select "[.]data.OS_AdcIsr_G8_VAR_ZERO_INIT";
    }
    reserved ".pad.OS_AdcIsr_G8_VAR_ZERO_INIT" (size=16);
  }
  "_OS_AdcIsr_G8_VAR_ZERO_INIT_START" = "_lc_gb_OS_AdcIsr_G8_VAR_ZERO_INIT_GROUP";
  "_OS_AdcIsr_G8_VAR_ZERO_INIT_END" = "_lc_ub__pad_OS_AdcIsr_G8_VAR_ZERO_INIT" - 1;
  "_OS_AdcIsr_G8_VAR_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_AdcIsr_G8_VAR_ZERO_INIT";
}
else
{
  "_OS_AdcIsr_G8_VAR_ZERO_INIT_START" = 0;
  "_OS_AdcIsr_G8_VAR_ZERO_INIT_END" = 0;
  "_OS_AdcIsr_G8_VAR_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8 ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_NEAR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_NEAR_CACHE ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_NEAR_CACHE_INIT )
if (exists(".zdata.OS_AdcIsr_G8_VAR_FAST"))
{
  group OS_AdcIsr_G8_VAR_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_AdcIsr_G8_VAR_FAST_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_AdcIsr_G8_VAR_FAST";
    }
    reserved ".pad.OS_AdcIsr_G8_VAR_FAST" (size=16);
  }
  "_OS_AdcIsr_G8_VAR_FAST_START" = "_lc_gb_OS_AdcIsr_G8_VAR_FAST_GROUP";
  "_OS_AdcIsr_G8_VAR_FAST_END" = "_lc_ub__pad_OS_AdcIsr_G8_VAR_FAST" - 1;
  "_OS_AdcIsr_G8_VAR_FAST_LIMIT" = "_lc_ub__pad_OS_AdcIsr_G8_VAR_FAST";
}
else
{
  "_OS_AdcIsr_G8_VAR_FAST_START" = 0;
  "_OS_AdcIsr_G8_VAR_FAST_END" = 0;
  "_OS_AdcIsr_G8_VAR_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8 ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_NEAR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_NEAR_CACHE ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_NEAR_CACHE_NOINIT )
if (exists(".zbss.OS_AdcIsr_G8_VAR_FAST_NOINIT"))
{
  group OS_AdcIsr_G8_VAR_FAST_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_AdcIsr_G8_VAR_FAST_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_AdcIsr_G8_VAR_FAST_NOINIT";
    }
    reserved ".pad.OS_AdcIsr_G8_VAR_FAST_NOINIT" (size=16);
  }
  "_OS_AdcIsr_G8_VAR_FAST_NOINIT_START" = "_lc_gb_OS_AdcIsr_G8_VAR_FAST_NOINIT_GROUP";
  "_OS_AdcIsr_G8_VAR_FAST_NOINIT_END" = "_lc_ub__pad_OS_AdcIsr_G8_VAR_FAST_NOINIT" - 1;
  "_OS_AdcIsr_G8_VAR_FAST_NOINIT_LIMIT" = "_lc_ub__pad_OS_AdcIsr_G8_VAR_FAST_NOINIT";
}
else
{
  "_OS_AdcIsr_G8_VAR_FAST_NOINIT_START" = 0;
  "_OS_AdcIsr_G8_VAR_FAST_NOINIT_END" = 0;
  "_OS_AdcIsr_G8_VAR_FAST_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8 ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_NEAR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_NEAR_CACHE ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_NEAR_CACHE_ZERO_INIT )
if (exists(".zbss.OS_AdcIsr_G8_VAR_FAST_ZERO_INIT_bss") || exists(".zdata.OS_AdcIsr_G8_VAR_FAST_ZERO_INIT"))
{
  group OS_AdcIsr_G8_VAR_FAST_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_AdcIsr_G8_VAR_FAST_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_AdcIsr_G8_VAR_FAST_ZERO_INIT_bss";
      select "[.]zdata.OS_AdcIsr_G8_VAR_FAST_ZERO_INIT";
    }
    reserved ".pad.OS_AdcIsr_G8_VAR_FAST_ZERO_INIT" (size=16);
  }
  "_OS_AdcIsr_G8_VAR_FAST_ZERO_INIT_START" = "_lc_gb_OS_AdcIsr_G8_VAR_FAST_ZERO_INIT_GROUP";
  "_OS_AdcIsr_G8_VAR_FAST_ZERO_INIT_END" = "_lc_ub__pad_OS_AdcIsr_G8_VAR_FAST_ZERO_INIT" - 1;
  "_OS_AdcIsr_G8_VAR_FAST_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_AdcIsr_G8_VAR_FAST_ZERO_INIT";
}
else
{
  "_OS_AdcIsr_G8_VAR_FAST_ZERO_INIT_START" = 0;
  "_OS_AdcIsr_G8_VAR_FAST_ZERO_INIT_END" = 0;
  "_OS_AdcIsr_G8_VAR_FAST_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8 ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_FAR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_FAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_FAR_NOCACHE_INIT )
if (exists(".data.OS_AdcIsr_G8_VAR_NOCACHE"))
{
  group OS_AdcIsr_G8_VAR_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_AdcIsr_G8_VAR_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_AdcIsr_G8_VAR_NOCACHE";
    }
    reserved ".pad.OS_AdcIsr_G8_VAR_NOCACHE" (size=16);
  }
  "_OS_AdcIsr_G8_VAR_NOCACHE_START" = "_lc_gb_OS_AdcIsr_G8_VAR_NOCACHE_GROUP";
  "_OS_AdcIsr_G8_VAR_NOCACHE_END" = "_lc_ub__pad_OS_AdcIsr_G8_VAR_NOCACHE" - 1;
  "_OS_AdcIsr_G8_VAR_NOCACHE_LIMIT" = "_lc_ub__pad_OS_AdcIsr_G8_VAR_NOCACHE";
}
else
{
  "_OS_AdcIsr_G8_VAR_NOCACHE_START" = 0;
  "_OS_AdcIsr_G8_VAR_NOCACHE_END" = 0;
  "_OS_AdcIsr_G8_VAR_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8 ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_FAR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_FAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_FAR_NOCACHE_NOINIT )
if (exists(".bss.OS_AdcIsr_G8_VAR_NOCACHE_NOINIT"))
{
  group OS_AdcIsr_G8_VAR_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_AdcIsr_G8_VAR_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_AdcIsr_G8_VAR_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_AdcIsr_G8_VAR_NOCACHE_NOINIT" (size=16);
  }
  "_OS_AdcIsr_G8_VAR_NOCACHE_NOINIT_START" = "_lc_gb_OS_AdcIsr_G8_VAR_NOCACHE_NOINIT_GROUP";
  "_OS_AdcIsr_G8_VAR_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_AdcIsr_G8_VAR_NOCACHE_NOINIT" - 1;
  "_OS_AdcIsr_G8_VAR_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_AdcIsr_G8_VAR_NOCACHE_NOINIT";
}
else
{
  "_OS_AdcIsr_G8_VAR_NOCACHE_NOINIT_START" = 0;
  "_OS_AdcIsr_G8_VAR_NOCACHE_NOINIT_END" = 0;
  "_OS_AdcIsr_G8_VAR_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8 ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_FAR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_FAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_FAR_NOCACHE_ZERO_INIT )
if (exists(".bss.OS_AdcIsr_G8_VAR_NOCACHE_ZERO_INIT_bss") || exists(".data.OS_AdcIsr_G8_VAR_NOCACHE_ZERO_INIT"))
{
  group OS_AdcIsr_G8_VAR_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_AdcIsr_G8_VAR_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_AdcIsr_G8_VAR_NOCACHE_ZERO_INIT_bss";
      select "[.]data.OS_AdcIsr_G8_VAR_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_AdcIsr_G8_VAR_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_AdcIsr_G8_VAR_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_AdcIsr_G8_VAR_NOCACHE_ZERO_INIT_GROUP";
  "_OS_AdcIsr_G8_VAR_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_AdcIsr_G8_VAR_NOCACHE_ZERO_INIT" - 1;
  "_OS_AdcIsr_G8_VAR_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_AdcIsr_G8_VAR_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_AdcIsr_G8_VAR_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_AdcIsr_G8_VAR_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_AdcIsr_G8_VAR_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8 ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_NEAR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_NEAR_NOCACHE_INIT )
if (exists(".zdata.OS_AdcIsr_G8_VAR_FAST_NOCACHE"))
{
  group OS_AdcIsr_G8_VAR_FAST_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_AdcIsr_G8_VAR_FAST_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_AdcIsr_G8_VAR_FAST_NOCACHE";
    }
    reserved ".pad.OS_AdcIsr_G8_VAR_FAST_NOCACHE" (size=16);
  }
  "_OS_AdcIsr_G8_VAR_FAST_NOCACHE_START" = "_lc_gb_OS_AdcIsr_G8_VAR_FAST_NOCACHE_GROUP";
  "_OS_AdcIsr_G8_VAR_FAST_NOCACHE_END" = "_lc_ub__pad_OS_AdcIsr_G8_VAR_FAST_NOCACHE" - 1;
  "_OS_AdcIsr_G8_VAR_FAST_NOCACHE_LIMIT" = "_lc_ub__pad_OS_AdcIsr_G8_VAR_FAST_NOCACHE";
}
else
{
  "_OS_AdcIsr_G8_VAR_FAST_NOCACHE_START" = 0;
  "_OS_AdcIsr_G8_VAR_FAST_NOCACHE_END" = 0;
  "_OS_AdcIsr_G8_VAR_FAST_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8 ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_NEAR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_NEAR_NOCACHE_NOINIT )
if (exists(".zbss.OS_AdcIsr_G8_VAR_FAST_NOCACHE_NOINIT"))
{
  group OS_AdcIsr_G8_VAR_FAST_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_AdcIsr_G8_VAR_FAST_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_AdcIsr_G8_VAR_FAST_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_AdcIsr_G8_VAR_FAST_NOCACHE_NOINIT" (size=16);
  }
  "_OS_AdcIsr_G8_VAR_FAST_NOCACHE_NOINIT_START" = "_lc_gb_OS_AdcIsr_G8_VAR_FAST_NOCACHE_NOINIT_GROUP";
  "_OS_AdcIsr_G8_VAR_FAST_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_AdcIsr_G8_VAR_FAST_NOCACHE_NOINIT" - 1;
  "_OS_AdcIsr_G8_VAR_FAST_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_AdcIsr_G8_VAR_FAST_NOCACHE_NOINIT";
}
else
{
  "_OS_AdcIsr_G8_VAR_FAST_NOCACHE_NOINIT_START" = 0;
  "_OS_AdcIsr_G8_VAR_FAST_NOCACHE_NOINIT_END" = 0;
  "_OS_AdcIsr_G8_VAR_FAST_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8 ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_NEAR ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_ADCISR_G8_NEAR_NOCACHE_ZERO_INIT )
if (exists(".zbss.OS_AdcIsr_G8_VAR_FAST_NOCACHE_ZERO_INIT_bss") || exists(".zdata.OS_AdcIsr_G8_VAR_FAST_NOCACHE_ZERO_INIT"))
{
  group OS_AdcIsr_G8_VAR_FAST_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_AdcIsr_G8_VAR_FAST_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_AdcIsr_G8_VAR_FAST_NOCACHE_ZERO_INIT_bss";
      select "[.]zdata.OS_AdcIsr_G8_VAR_FAST_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_AdcIsr_G8_VAR_FAST_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_AdcIsr_G8_VAR_FAST_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_AdcIsr_G8_VAR_FAST_NOCACHE_ZERO_INIT_GROUP";
  "_OS_AdcIsr_G8_VAR_FAST_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_AdcIsr_G8_VAR_FAST_NOCACHE_ZERO_INIT" - 1;
  "_OS_AdcIsr_G8_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_AdcIsr_G8_VAR_FAST_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_AdcIsr_G8_VAR_FAST_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_AdcIsr_G8_VAR_FAST_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_AdcIsr_G8_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G8
} /* OS_AdcIsr_G8_VAR_ALL_GROUP */
"_OS_AdcIsr_G8_VAR_ALL_START" = "_lc_gb_OS_AdcIsr_G8_VAR_ALL_GROUP";
"_OS_AdcIsr_G8_VAR_ALL_END" = "_lc_ge_OS_AdcIsr_G8_VAR_ALL_GROUP" - 1;
"_OS_AdcIsr_G8_VAR_ALL_LIMIT" = "_lc_ge_OS_AdcIsr_G8_VAR_ALL_GROUP";

# undef OS_LINK_VAR_ISR_ADCISR_G8
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G8_FAR
# undef OS_LINK_VAR_ISR_ADCISR_G8_FAR
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G8_FAR_CACHE
# undef OS_LINK_VAR_ISR_ADCISR_G8_FAR_CACHE
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G8_FAR_CACHE_INIT
# undef OS_LINK_VAR_ISR_ADCISR_G8_FAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G8_FAR_CACHE_NOINIT
# undef OS_LINK_VAR_ISR_ADCISR_G8_FAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G8_FAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_ADCISR_G8_FAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G8_FAR_NOCACHE
# undef OS_LINK_VAR_ISR_ADCISR_G8_FAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G8_FAR_NOCACHE_INIT
# undef OS_LINK_VAR_ISR_ADCISR_G8_FAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G8_FAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_ISR_ADCISR_G8_FAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G8_FAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_ADCISR_G8_FAR_NOCACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G8_NEAR
# undef OS_LINK_VAR_ISR_ADCISR_G8_NEAR
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G8_NEAR_CACHE
# undef OS_LINK_VAR_ISR_ADCISR_G8_NEAR_CACHE
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G8_NEAR_CACHE_INIT
# undef OS_LINK_VAR_ISR_ADCISR_G8_NEAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G8_NEAR_CACHE_NOINIT
# undef OS_LINK_VAR_ISR_ADCISR_G8_NEAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G8_NEAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_ADCISR_G8_NEAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G8_NEAR_NOCACHE
# undef OS_LINK_VAR_ISR_ADCISR_G8_NEAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G8_NEAR_NOCACHE_INIT
# undef OS_LINK_VAR_ISR_ADCISR_G8_NEAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G8_NEAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_ISR_ADCISR_G8_NEAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_ADCISR_G8_NEAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_ADCISR_G8_NEAR_NOCACHE_ZERO_INIT
#endif



#ifdef OS_LINK_VAR_ISR_CANISR_0
group OS_CanIsr_0_VAR_ALL_GROUP(ordered, contiguous, fill, align=8)
{
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_CANISR_0 ) || defined ( OS_LINK_VAR_ISR_CANISR_0_FAR ) || defined ( OS_LINK_VAR_ISR_CANISR_0_FAR_CACHE ) || defined ( OS_LINK_VAR_ISR_CANISR_0_FAR_CACHE_INIT )
if (exists(".data.OS_CanIsr_0_VAR"))
{
  group OS_CanIsr_0_VAR_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CanIsr_0_VAR_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_CanIsr_0_VAR";
    }
    reserved ".pad.OS_CanIsr_0_VAR" (size=16);
  }
  "_OS_CanIsr_0_VAR_START" = "_lc_gb_OS_CanIsr_0_VAR_GROUP";
  "_OS_CanIsr_0_VAR_END" = "_lc_ub__pad_OS_CanIsr_0_VAR" - 1;
  "_OS_CanIsr_0_VAR_LIMIT" = "_lc_ub__pad_OS_CanIsr_0_VAR";
}
else
{
  "_OS_CanIsr_0_VAR_START" = 0;
  "_OS_CanIsr_0_VAR_END" = 0;
  "_OS_CanIsr_0_VAR_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_CANISR_0 ) || defined ( OS_LINK_VAR_ISR_CANISR_0_FAR ) || defined ( OS_LINK_VAR_ISR_CANISR_0_FAR_CACHE ) || defined ( OS_LINK_VAR_ISR_CANISR_0_FAR_CACHE_NOINIT )
if (exists(".bss.OS_CanIsr_0_VAR_NOINIT"))
{
  group OS_CanIsr_0_VAR_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CanIsr_0_VAR_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_CanIsr_0_VAR_NOINIT";
    }
    reserved ".pad.OS_CanIsr_0_VAR_NOINIT" (size=16);
  }
  "_OS_CanIsr_0_VAR_NOINIT_START" = "_lc_gb_OS_CanIsr_0_VAR_NOINIT_GROUP";
  "_OS_CanIsr_0_VAR_NOINIT_END" = "_lc_ub__pad_OS_CanIsr_0_VAR_NOINIT" - 1;
  "_OS_CanIsr_0_VAR_NOINIT_LIMIT" = "_lc_ub__pad_OS_CanIsr_0_VAR_NOINIT";
}
else
{
  "_OS_CanIsr_0_VAR_NOINIT_START" = 0;
  "_OS_CanIsr_0_VAR_NOINIT_END" = 0;
  "_OS_CanIsr_0_VAR_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_CANISR_0 ) || defined ( OS_LINK_VAR_ISR_CANISR_0_FAR ) || defined ( OS_LINK_VAR_ISR_CANISR_0_FAR_CACHE ) || defined ( OS_LINK_VAR_ISR_CANISR_0_FAR_CACHE_ZERO_INIT )
if (exists(".bss.OS_CanIsr_0_VAR_ZERO_INIT_bss") || exists(".data.OS_CanIsr_0_VAR_ZERO_INIT"))
{
  group OS_CanIsr_0_VAR_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CanIsr_0_VAR_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_CanIsr_0_VAR_ZERO_INIT_bss";
      select "[.]data.OS_CanIsr_0_VAR_ZERO_INIT";
    }
    reserved ".pad.OS_CanIsr_0_VAR_ZERO_INIT" (size=16);
  }
  "_OS_CanIsr_0_VAR_ZERO_INIT_START" = "_lc_gb_OS_CanIsr_0_VAR_ZERO_INIT_GROUP";
  "_OS_CanIsr_0_VAR_ZERO_INIT_END" = "_lc_ub__pad_OS_CanIsr_0_VAR_ZERO_INIT" - 1;
  "_OS_CanIsr_0_VAR_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_CanIsr_0_VAR_ZERO_INIT";
}
else
{
  "_OS_CanIsr_0_VAR_ZERO_INIT_START" = 0;
  "_OS_CanIsr_0_VAR_ZERO_INIT_END" = 0;
  "_OS_CanIsr_0_VAR_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_CANISR_0 ) || defined ( OS_LINK_VAR_ISR_CANISR_0_NEAR ) || defined ( OS_LINK_VAR_ISR_CANISR_0_NEAR_CACHE ) || defined ( OS_LINK_VAR_ISR_CANISR_0_NEAR_CACHE_INIT )
if (exists(".zdata.OS_CanIsr_0_VAR_FAST"))
{
  group OS_CanIsr_0_VAR_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CanIsr_0_VAR_FAST_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_CanIsr_0_VAR_FAST";
    }
    reserved ".pad.OS_CanIsr_0_VAR_FAST" (size=16);
  }
  "_OS_CanIsr_0_VAR_FAST_START" = "_lc_gb_OS_CanIsr_0_VAR_FAST_GROUP";
  "_OS_CanIsr_0_VAR_FAST_END" = "_lc_ub__pad_OS_CanIsr_0_VAR_FAST" - 1;
  "_OS_CanIsr_0_VAR_FAST_LIMIT" = "_lc_ub__pad_OS_CanIsr_0_VAR_FAST";
}
else
{
  "_OS_CanIsr_0_VAR_FAST_START" = 0;
  "_OS_CanIsr_0_VAR_FAST_END" = 0;
  "_OS_CanIsr_0_VAR_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_CANISR_0 ) || defined ( OS_LINK_VAR_ISR_CANISR_0_NEAR ) || defined ( OS_LINK_VAR_ISR_CANISR_0_NEAR_CACHE ) || defined ( OS_LINK_VAR_ISR_CANISR_0_NEAR_CACHE_NOINIT )
if (exists(".zbss.OS_CanIsr_0_VAR_FAST_NOINIT"))
{
  group OS_CanIsr_0_VAR_FAST_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CanIsr_0_VAR_FAST_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_CanIsr_0_VAR_FAST_NOINIT";
    }
    reserved ".pad.OS_CanIsr_0_VAR_FAST_NOINIT" (size=16);
  }
  "_OS_CanIsr_0_VAR_FAST_NOINIT_START" = "_lc_gb_OS_CanIsr_0_VAR_FAST_NOINIT_GROUP";
  "_OS_CanIsr_0_VAR_FAST_NOINIT_END" = "_lc_ub__pad_OS_CanIsr_0_VAR_FAST_NOINIT" - 1;
  "_OS_CanIsr_0_VAR_FAST_NOINIT_LIMIT" = "_lc_ub__pad_OS_CanIsr_0_VAR_FAST_NOINIT";
}
else
{
  "_OS_CanIsr_0_VAR_FAST_NOINIT_START" = 0;
  "_OS_CanIsr_0_VAR_FAST_NOINIT_END" = 0;
  "_OS_CanIsr_0_VAR_FAST_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_CANISR_0 ) || defined ( OS_LINK_VAR_ISR_CANISR_0_NEAR ) || defined ( OS_LINK_VAR_ISR_CANISR_0_NEAR_CACHE ) || defined ( OS_LINK_VAR_ISR_CANISR_0_NEAR_CACHE_ZERO_INIT )
if (exists(".zbss.OS_CanIsr_0_VAR_FAST_ZERO_INIT_bss") || exists(".zdata.OS_CanIsr_0_VAR_FAST_ZERO_INIT"))
{
  group OS_CanIsr_0_VAR_FAST_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CanIsr_0_VAR_FAST_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_CanIsr_0_VAR_FAST_ZERO_INIT_bss";
      select "[.]zdata.OS_CanIsr_0_VAR_FAST_ZERO_INIT";
    }
    reserved ".pad.OS_CanIsr_0_VAR_FAST_ZERO_INIT" (size=16);
  }
  "_OS_CanIsr_0_VAR_FAST_ZERO_INIT_START" = "_lc_gb_OS_CanIsr_0_VAR_FAST_ZERO_INIT_GROUP";
  "_OS_CanIsr_0_VAR_FAST_ZERO_INIT_END" = "_lc_ub__pad_OS_CanIsr_0_VAR_FAST_ZERO_INIT" - 1;
  "_OS_CanIsr_0_VAR_FAST_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_CanIsr_0_VAR_FAST_ZERO_INIT";
}
else
{
  "_OS_CanIsr_0_VAR_FAST_ZERO_INIT_START" = 0;
  "_OS_CanIsr_0_VAR_FAST_ZERO_INIT_END" = 0;
  "_OS_CanIsr_0_VAR_FAST_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_CANISR_0 ) || defined ( OS_LINK_VAR_ISR_CANISR_0_FAR ) || defined ( OS_LINK_VAR_ISR_CANISR_0_FAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_CANISR_0_FAR_NOCACHE_INIT )
if (exists(".data.OS_CanIsr_0_VAR_NOCACHE"))
{
  group OS_CanIsr_0_VAR_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CanIsr_0_VAR_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_CanIsr_0_VAR_NOCACHE";
    }
    reserved ".pad.OS_CanIsr_0_VAR_NOCACHE" (size=16);
  }
  "_OS_CanIsr_0_VAR_NOCACHE_START" = "_lc_gb_OS_CanIsr_0_VAR_NOCACHE_GROUP";
  "_OS_CanIsr_0_VAR_NOCACHE_END" = "_lc_ub__pad_OS_CanIsr_0_VAR_NOCACHE" - 1;
  "_OS_CanIsr_0_VAR_NOCACHE_LIMIT" = "_lc_ub__pad_OS_CanIsr_0_VAR_NOCACHE";
}
else
{
  "_OS_CanIsr_0_VAR_NOCACHE_START" = 0;
  "_OS_CanIsr_0_VAR_NOCACHE_END" = 0;
  "_OS_CanIsr_0_VAR_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_CANISR_0 ) || defined ( OS_LINK_VAR_ISR_CANISR_0_FAR ) || defined ( OS_LINK_VAR_ISR_CANISR_0_FAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_CANISR_0_FAR_NOCACHE_NOINIT )
if (exists(".bss.OS_CanIsr_0_VAR_NOCACHE_NOINIT"))
{
  group OS_CanIsr_0_VAR_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CanIsr_0_VAR_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_CanIsr_0_VAR_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_CanIsr_0_VAR_NOCACHE_NOINIT" (size=16);
  }
  "_OS_CanIsr_0_VAR_NOCACHE_NOINIT_START" = "_lc_gb_OS_CanIsr_0_VAR_NOCACHE_NOINIT_GROUP";
  "_OS_CanIsr_0_VAR_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_CanIsr_0_VAR_NOCACHE_NOINIT" - 1;
  "_OS_CanIsr_0_VAR_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_CanIsr_0_VAR_NOCACHE_NOINIT";
}
else
{
  "_OS_CanIsr_0_VAR_NOCACHE_NOINIT_START" = 0;
  "_OS_CanIsr_0_VAR_NOCACHE_NOINIT_END" = 0;
  "_OS_CanIsr_0_VAR_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_CANISR_0 ) || defined ( OS_LINK_VAR_ISR_CANISR_0_FAR ) || defined ( OS_LINK_VAR_ISR_CANISR_0_FAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_CANISR_0_FAR_NOCACHE_ZERO_INIT )
if (exists(".bss.OS_CanIsr_0_VAR_NOCACHE_ZERO_INIT_bss") || exists(".data.OS_CanIsr_0_VAR_NOCACHE_ZERO_INIT"))
{
  group OS_CanIsr_0_VAR_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CanIsr_0_VAR_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_CanIsr_0_VAR_NOCACHE_ZERO_INIT_bss";
      select "[.]data.OS_CanIsr_0_VAR_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_CanIsr_0_VAR_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_CanIsr_0_VAR_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_CanIsr_0_VAR_NOCACHE_ZERO_INIT_GROUP";
  "_OS_CanIsr_0_VAR_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_CanIsr_0_VAR_NOCACHE_ZERO_INIT" - 1;
  "_OS_CanIsr_0_VAR_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_CanIsr_0_VAR_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_CanIsr_0_VAR_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_CanIsr_0_VAR_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_CanIsr_0_VAR_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_CANISR_0 ) || defined ( OS_LINK_VAR_ISR_CANISR_0_NEAR ) || defined ( OS_LINK_VAR_ISR_CANISR_0_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_CANISR_0_NEAR_NOCACHE_INIT )
if (exists(".zdata.OS_CanIsr_0_VAR_FAST_NOCACHE"))
{
  group OS_CanIsr_0_VAR_FAST_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CanIsr_0_VAR_FAST_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_CanIsr_0_VAR_FAST_NOCACHE";
    }
    reserved ".pad.OS_CanIsr_0_VAR_FAST_NOCACHE" (size=16);
  }
  "_OS_CanIsr_0_VAR_FAST_NOCACHE_START" = "_lc_gb_OS_CanIsr_0_VAR_FAST_NOCACHE_GROUP";
  "_OS_CanIsr_0_VAR_FAST_NOCACHE_END" = "_lc_ub__pad_OS_CanIsr_0_VAR_FAST_NOCACHE" - 1;
  "_OS_CanIsr_0_VAR_FAST_NOCACHE_LIMIT" = "_lc_ub__pad_OS_CanIsr_0_VAR_FAST_NOCACHE";
}
else
{
  "_OS_CanIsr_0_VAR_FAST_NOCACHE_START" = 0;
  "_OS_CanIsr_0_VAR_FAST_NOCACHE_END" = 0;
  "_OS_CanIsr_0_VAR_FAST_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_CANISR_0 ) || defined ( OS_LINK_VAR_ISR_CANISR_0_NEAR ) || defined ( OS_LINK_VAR_ISR_CANISR_0_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_CANISR_0_NEAR_NOCACHE_NOINIT )
if (exists(".zbss.OS_CanIsr_0_VAR_FAST_NOCACHE_NOINIT"))
{
  group OS_CanIsr_0_VAR_FAST_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CanIsr_0_VAR_FAST_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_CanIsr_0_VAR_FAST_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_CanIsr_0_VAR_FAST_NOCACHE_NOINIT" (size=16);
  }
  "_OS_CanIsr_0_VAR_FAST_NOCACHE_NOINIT_START" = "_lc_gb_OS_CanIsr_0_VAR_FAST_NOCACHE_NOINIT_GROUP";
  "_OS_CanIsr_0_VAR_FAST_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_CanIsr_0_VAR_FAST_NOCACHE_NOINIT" - 1;
  "_OS_CanIsr_0_VAR_FAST_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_CanIsr_0_VAR_FAST_NOCACHE_NOINIT";
}
else
{
  "_OS_CanIsr_0_VAR_FAST_NOCACHE_NOINIT_START" = 0;
  "_OS_CanIsr_0_VAR_FAST_NOCACHE_NOINIT_END" = 0;
  "_OS_CanIsr_0_VAR_FAST_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_CANISR_0 ) || defined ( OS_LINK_VAR_ISR_CANISR_0_NEAR ) || defined ( OS_LINK_VAR_ISR_CANISR_0_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_CANISR_0_NEAR_NOCACHE_ZERO_INIT )
if (exists(".zbss.OS_CanIsr_0_VAR_FAST_NOCACHE_ZERO_INIT_bss") || exists(".zdata.OS_CanIsr_0_VAR_FAST_NOCACHE_ZERO_INIT"))
{
  group OS_CanIsr_0_VAR_FAST_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CanIsr_0_VAR_FAST_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_CanIsr_0_VAR_FAST_NOCACHE_ZERO_INIT_bss";
      select "[.]zdata.OS_CanIsr_0_VAR_FAST_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_CanIsr_0_VAR_FAST_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_CanIsr_0_VAR_FAST_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_CanIsr_0_VAR_FAST_NOCACHE_ZERO_INIT_GROUP";
  "_OS_CanIsr_0_VAR_FAST_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_CanIsr_0_VAR_FAST_NOCACHE_ZERO_INIT" - 1;
  "_OS_CanIsr_0_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_CanIsr_0_VAR_FAST_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_CanIsr_0_VAR_FAST_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_CanIsr_0_VAR_FAST_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_CanIsr_0_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#ifdef OS_LINK_VAR_ISR_CANISR_0
} /* OS_CanIsr_0_VAR_ALL_GROUP */
"_OS_CanIsr_0_VAR_ALL_START" = "_lc_gb_OS_CanIsr_0_VAR_ALL_GROUP";
"_OS_CanIsr_0_VAR_ALL_END" = "_lc_ge_OS_CanIsr_0_VAR_ALL_GROUP" - 1;
"_OS_CanIsr_0_VAR_ALL_LIMIT" = "_lc_ge_OS_CanIsr_0_VAR_ALL_GROUP";

# undef OS_LINK_VAR_ISR_CANISR_0
#endif

#ifdef OS_LINK_VAR_ISR_CANISR_0_FAR
# undef OS_LINK_VAR_ISR_CANISR_0_FAR
#endif

#ifdef OS_LINK_VAR_ISR_CANISR_0_FAR_CACHE
# undef OS_LINK_VAR_ISR_CANISR_0_FAR_CACHE
#endif

#ifdef OS_LINK_VAR_ISR_CANISR_0_FAR_CACHE_INIT
# undef OS_LINK_VAR_ISR_CANISR_0_FAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_CANISR_0_FAR_CACHE_NOINIT
# undef OS_LINK_VAR_ISR_CANISR_0_FAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_CANISR_0_FAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_CANISR_0_FAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_ISR_CANISR_0_FAR_NOCACHE
# undef OS_LINK_VAR_ISR_CANISR_0_FAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_ISR_CANISR_0_FAR_NOCACHE_INIT
# undef OS_LINK_VAR_ISR_CANISR_0_FAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_CANISR_0_FAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_ISR_CANISR_0_FAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_CANISR_0_FAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_CANISR_0_FAR_NOCACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_ISR_CANISR_0_NEAR
# undef OS_LINK_VAR_ISR_CANISR_0_NEAR
#endif

#ifdef OS_LINK_VAR_ISR_CANISR_0_NEAR_CACHE
# undef OS_LINK_VAR_ISR_CANISR_0_NEAR_CACHE
#endif

#ifdef OS_LINK_VAR_ISR_CANISR_0_NEAR_CACHE_INIT
# undef OS_LINK_VAR_ISR_CANISR_0_NEAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_CANISR_0_NEAR_CACHE_NOINIT
# undef OS_LINK_VAR_ISR_CANISR_0_NEAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_CANISR_0_NEAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_CANISR_0_NEAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_ISR_CANISR_0_NEAR_NOCACHE
# undef OS_LINK_VAR_ISR_CANISR_0_NEAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_ISR_CANISR_0_NEAR_NOCACHE_INIT
# undef OS_LINK_VAR_ISR_CANISR_0_NEAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_CANISR_0_NEAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_ISR_CANISR_0_NEAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_CANISR_0_NEAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_CANISR_0_NEAR_NOCACHE_ZERO_INIT
#endif



#ifdef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER
group OS_CounterIsr_SystemTimer_VAR_ALL_GROUP(ordered, contiguous, fill, align=8)
{
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_CACHE ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_CACHE_INIT )
if (exists(".data.OS_CounterIsr_SystemTimer_VAR"))
{
  group OS_CounterIsr_SystemTimer_VAR_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CounterIsr_SystemTimer_VAR_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_CounterIsr_SystemTimer_VAR";
    }
    reserved ".pad.OS_CounterIsr_SystemTimer_VAR" (size=16);
  }
  "_OS_CounterIsr_SystemTimer_VAR_START" = "_lc_gb_OS_CounterIsr_SystemTimer_VAR_GROUP";
  "_OS_CounterIsr_SystemTimer_VAR_END" = "_lc_ub__pad_OS_CounterIsr_SystemTimer_VAR" - 1;
  "_OS_CounterIsr_SystemTimer_VAR_LIMIT" = "_lc_ub__pad_OS_CounterIsr_SystemTimer_VAR";
}
else
{
  "_OS_CounterIsr_SystemTimer_VAR_START" = 0;
  "_OS_CounterIsr_SystemTimer_VAR_END" = 0;
  "_OS_CounterIsr_SystemTimer_VAR_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_CACHE ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_CACHE_NOINIT )
if (exists(".bss.OS_CounterIsr_SystemTimer_VAR_NOINIT"))
{
  group OS_CounterIsr_SystemTimer_VAR_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CounterIsr_SystemTimer_VAR_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_CounterIsr_SystemTimer_VAR_NOINIT";
    }
    reserved ".pad.OS_CounterIsr_SystemTimer_VAR_NOINIT" (size=16);
  }
  "_OS_CounterIsr_SystemTimer_VAR_NOINIT_START" = "_lc_gb_OS_CounterIsr_SystemTimer_VAR_NOINIT_GROUP";
  "_OS_CounterIsr_SystemTimer_VAR_NOINIT_END" = "_lc_ub__pad_OS_CounterIsr_SystemTimer_VAR_NOINIT" - 1;
  "_OS_CounterIsr_SystemTimer_VAR_NOINIT_LIMIT" = "_lc_ub__pad_OS_CounterIsr_SystemTimer_VAR_NOINIT";
}
else
{
  "_OS_CounterIsr_SystemTimer_VAR_NOINIT_START" = 0;
  "_OS_CounterIsr_SystemTimer_VAR_NOINIT_END" = 0;
  "_OS_CounterIsr_SystemTimer_VAR_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_CACHE ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_CACHE_ZERO_INIT )
if (exists(".bss.OS_CounterIsr_SystemTimer_VAR_ZERO_INIT_bss") || exists(".data.OS_CounterIsr_SystemTimer_VAR_ZERO_INIT"))
{
  group OS_CounterIsr_SystemTimer_VAR_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CounterIsr_SystemTimer_VAR_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_CounterIsr_SystemTimer_VAR_ZERO_INIT_bss";
      select "[.]data.OS_CounterIsr_SystemTimer_VAR_ZERO_INIT";
    }
    reserved ".pad.OS_CounterIsr_SystemTimer_VAR_ZERO_INIT" (size=16);
  }
  "_OS_CounterIsr_SystemTimer_VAR_ZERO_INIT_START" = "_lc_gb_OS_CounterIsr_SystemTimer_VAR_ZERO_INIT_GROUP";
  "_OS_CounterIsr_SystemTimer_VAR_ZERO_INIT_END" = "_lc_ub__pad_OS_CounterIsr_SystemTimer_VAR_ZERO_INIT" - 1;
  "_OS_CounterIsr_SystemTimer_VAR_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_CounterIsr_SystemTimer_VAR_ZERO_INIT";
}
else
{
  "_OS_CounterIsr_SystemTimer_VAR_ZERO_INIT_START" = 0;
  "_OS_CounterIsr_SystemTimer_VAR_ZERO_INIT_END" = 0;
  "_OS_CounterIsr_SystemTimer_VAR_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_CACHE ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_CACHE_INIT )
if (exists(".zdata.OS_CounterIsr_SystemTimer_VAR_FAST"))
{
  group OS_CounterIsr_SystemTimer_VAR_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CounterIsr_SystemTimer_VAR_FAST_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_CounterIsr_SystemTimer_VAR_FAST";
    }
    reserved ".pad.OS_CounterIsr_SystemTimer_VAR_FAST" (size=16);
  }
  "_OS_CounterIsr_SystemTimer_VAR_FAST_START" = "_lc_gb_OS_CounterIsr_SystemTimer_VAR_FAST_GROUP";
  "_OS_CounterIsr_SystemTimer_VAR_FAST_END" = "_lc_ub__pad_OS_CounterIsr_SystemTimer_VAR_FAST" - 1;
  "_OS_CounterIsr_SystemTimer_VAR_FAST_LIMIT" = "_lc_ub__pad_OS_CounterIsr_SystemTimer_VAR_FAST";
}
else
{
  "_OS_CounterIsr_SystemTimer_VAR_FAST_START" = 0;
  "_OS_CounterIsr_SystemTimer_VAR_FAST_END" = 0;
  "_OS_CounterIsr_SystemTimer_VAR_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_CACHE ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_CACHE_NOINIT )
if (exists(".zbss.OS_CounterIsr_SystemTimer_VAR_FAST_NOINIT"))
{
  group OS_CounterIsr_SystemTimer_VAR_FAST_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CounterIsr_SystemTimer_VAR_FAST_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_CounterIsr_SystemTimer_VAR_FAST_NOINIT";
    }
    reserved ".pad.OS_CounterIsr_SystemTimer_VAR_FAST_NOINIT" (size=16);
  }
  "_OS_CounterIsr_SystemTimer_VAR_FAST_NOINIT_START" = "_lc_gb_OS_CounterIsr_SystemTimer_VAR_FAST_NOINIT_GROUP";
  "_OS_CounterIsr_SystemTimer_VAR_FAST_NOINIT_END" = "_lc_ub__pad_OS_CounterIsr_SystemTimer_VAR_FAST_NOINIT" - 1;
  "_OS_CounterIsr_SystemTimer_VAR_FAST_NOINIT_LIMIT" = "_lc_ub__pad_OS_CounterIsr_SystemTimer_VAR_FAST_NOINIT";
}
else
{
  "_OS_CounterIsr_SystemTimer_VAR_FAST_NOINIT_START" = 0;
  "_OS_CounterIsr_SystemTimer_VAR_FAST_NOINIT_END" = 0;
  "_OS_CounterIsr_SystemTimer_VAR_FAST_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_CACHE ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_CACHE_ZERO_INIT )
if (exists(".zbss.OS_CounterIsr_SystemTimer_VAR_FAST_ZERO_INIT_bss") || exists(".zdata.OS_CounterIsr_SystemTimer_VAR_FAST_ZERO_INIT"))
{
  group OS_CounterIsr_SystemTimer_VAR_FAST_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CounterIsr_SystemTimer_VAR_FAST_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_CounterIsr_SystemTimer_VAR_FAST_ZERO_INIT_bss";
      select "[.]zdata.OS_CounterIsr_SystemTimer_VAR_FAST_ZERO_INIT";
    }
    reserved ".pad.OS_CounterIsr_SystemTimer_VAR_FAST_ZERO_INIT" (size=16);
  }
  "_OS_CounterIsr_SystemTimer_VAR_FAST_ZERO_INIT_START" = "_lc_gb_OS_CounterIsr_SystemTimer_VAR_FAST_ZERO_INIT_GROUP";
  "_OS_CounterIsr_SystemTimer_VAR_FAST_ZERO_INIT_END" = "_lc_ub__pad_OS_CounterIsr_SystemTimer_VAR_FAST_ZERO_INIT" - 1;
  "_OS_CounterIsr_SystemTimer_VAR_FAST_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_CounterIsr_SystemTimer_VAR_FAST_ZERO_INIT";
}
else
{
  "_OS_CounterIsr_SystemTimer_VAR_FAST_ZERO_INIT_START" = 0;
  "_OS_CounterIsr_SystemTimer_VAR_FAST_ZERO_INIT_END" = 0;
  "_OS_CounterIsr_SystemTimer_VAR_FAST_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_NOCACHE_INIT )
if (exists(".data.OS_CounterIsr_SystemTimer_VAR_NOCACHE"))
{
  group OS_CounterIsr_SystemTimer_VAR_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CounterIsr_SystemTimer_VAR_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_CounterIsr_SystemTimer_VAR_NOCACHE";
    }
    reserved ".pad.OS_CounterIsr_SystemTimer_VAR_NOCACHE" (size=16);
  }
  "_OS_CounterIsr_SystemTimer_VAR_NOCACHE_START" = "_lc_gb_OS_CounterIsr_SystemTimer_VAR_NOCACHE_GROUP";
  "_OS_CounterIsr_SystemTimer_VAR_NOCACHE_END" = "_lc_ub__pad_OS_CounterIsr_SystemTimer_VAR_NOCACHE" - 1;
  "_OS_CounterIsr_SystemTimer_VAR_NOCACHE_LIMIT" = "_lc_ub__pad_OS_CounterIsr_SystemTimer_VAR_NOCACHE";
}
else
{
  "_OS_CounterIsr_SystemTimer_VAR_NOCACHE_START" = 0;
  "_OS_CounterIsr_SystemTimer_VAR_NOCACHE_END" = 0;
  "_OS_CounterIsr_SystemTimer_VAR_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_NOCACHE_NOINIT )
if (exists(".bss.OS_CounterIsr_SystemTimer_VAR_NOCACHE_NOINIT"))
{
  group OS_CounterIsr_SystemTimer_VAR_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CounterIsr_SystemTimer_VAR_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_CounterIsr_SystemTimer_VAR_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_CounterIsr_SystemTimer_VAR_NOCACHE_NOINIT" (size=16);
  }
  "_OS_CounterIsr_SystemTimer_VAR_NOCACHE_NOINIT_START" = "_lc_gb_OS_CounterIsr_SystemTimer_VAR_NOCACHE_NOINIT_GROUP";
  "_OS_CounterIsr_SystemTimer_VAR_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_CounterIsr_SystemTimer_VAR_NOCACHE_NOINIT" - 1;
  "_OS_CounterIsr_SystemTimer_VAR_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_CounterIsr_SystemTimer_VAR_NOCACHE_NOINIT";
}
else
{
  "_OS_CounterIsr_SystemTimer_VAR_NOCACHE_NOINIT_START" = 0;
  "_OS_CounterIsr_SystemTimer_VAR_NOCACHE_NOINIT_END" = 0;
  "_OS_CounterIsr_SystemTimer_VAR_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_NOCACHE_ZERO_INIT )
if (exists(".bss.OS_CounterIsr_SystemTimer_VAR_NOCACHE_ZERO_INIT_bss") || exists(".data.OS_CounterIsr_SystemTimer_VAR_NOCACHE_ZERO_INIT"))
{
  group OS_CounterIsr_SystemTimer_VAR_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CounterIsr_SystemTimer_VAR_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_CounterIsr_SystemTimer_VAR_NOCACHE_ZERO_INIT_bss";
      select "[.]data.OS_CounterIsr_SystemTimer_VAR_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_CounterIsr_SystemTimer_VAR_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_CounterIsr_SystemTimer_VAR_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_CounterIsr_SystemTimer_VAR_NOCACHE_ZERO_INIT_GROUP";
  "_OS_CounterIsr_SystemTimer_VAR_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_CounterIsr_SystemTimer_VAR_NOCACHE_ZERO_INIT" - 1;
  "_OS_CounterIsr_SystemTimer_VAR_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_CounterIsr_SystemTimer_VAR_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_CounterIsr_SystemTimer_VAR_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_CounterIsr_SystemTimer_VAR_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_CounterIsr_SystemTimer_VAR_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_NOCACHE_INIT )
if (exists(".zdata.OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE"))
{
  group OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE";
    }
    reserved ".pad.OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE" (size=16);
  }
  "_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_START" = "_lc_gb_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_GROUP";
  "_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_END" = "_lc_ub__pad_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE" - 1;
  "_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_LIMIT" = "_lc_ub__pad_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE";
}
else
{
  "_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_START" = 0;
  "_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_END" = 0;
  "_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_NOCACHE_NOINIT )
if (exists(".zbss.OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_NOINIT"))
{
  group OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_NOINIT" (size=16);
  }
  "_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_NOINIT_START" = "_lc_gb_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_NOINIT_GROUP";
  "_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_NOINIT" - 1;
  "_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_NOINIT";
}
else
{
  "_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_NOINIT_START" = 0;
  "_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_NOINIT_END" = 0;
  "_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_NOCACHE_ZERO_INIT )
if (exists(".zbss.OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_ZERO_INIT_bss") || exists(".zdata.OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_ZERO_INIT"))
{
  group OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_ZERO_INIT_bss";
      select "[.]zdata.OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_ZERO_INIT_GROUP";
  "_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_ZERO_INIT" - 1;
  "_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_CounterIsr_SystemTimer_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#ifdef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER
} /* OS_CounterIsr_SystemTimer_VAR_ALL_GROUP */
"_OS_CounterIsr_SystemTimer_VAR_ALL_START" = "_lc_gb_OS_CounterIsr_SystemTimer_VAR_ALL_GROUP";
"_OS_CounterIsr_SystemTimer_VAR_ALL_END" = "_lc_ge_OS_CounterIsr_SystemTimer_VAR_ALL_GROUP" - 1;
"_OS_CounterIsr_SystemTimer_VAR_ALL_LIMIT" = "_lc_ge_OS_CounterIsr_SystemTimer_VAR_ALL_GROUP";

# undef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER
#endif

#ifdef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR
# undef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR
#endif

#ifdef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_CACHE
# undef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_CACHE
#endif

#ifdef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_CACHE_INIT
# undef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_CACHE_NOINIT
# undef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_NOCACHE
# undef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_NOCACHE_INIT
# undef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_FAR_NOCACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR
# undef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR
#endif

#ifdef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_CACHE
# undef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_CACHE
#endif

#ifdef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_CACHE_INIT
# undef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_CACHE_NOINIT
# undef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_NOCACHE
# undef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_NOCACHE_INIT
# undef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_COUNTERISR_SYSTEMTIMER_NEAR_NOCACHE_ZERO_INIT
#endif



#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR
group OS_Uart_ASCLIN0ERR_ISR_VAR_ALL_GROUP(ordered, contiguous, fill, align=8)
{
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_CACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_CACHE_INIT )
if (exists(".data.OS_Uart_ASCLIN0ERR_ISR_VAR"))
{
  group OS_Uart_ASCLIN0ERR_ISR_VAR_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0ERR_ISR_VAR_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_Uart_ASCLIN0ERR_ISR_VAR";
    }
    reserved ".pad.OS_Uart_ASCLIN0ERR_ISR_VAR" (size=16);
  }
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_START" = "_lc_gb_OS_Uart_ASCLIN0ERR_ISR_VAR_GROUP";
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_END" = "_lc_ub__pad_OS_Uart_ASCLIN0ERR_ISR_VAR" - 1;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0ERR_ISR_VAR";
}
else
{
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_START" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_END" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_CACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_CACHE_NOINIT )
if (exists(".bss.OS_Uart_ASCLIN0ERR_ISR_VAR_NOINIT"))
{
  group OS_Uart_ASCLIN0ERR_ISR_VAR_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0ERR_ISR_VAR_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Uart_ASCLIN0ERR_ISR_VAR_NOINIT";
    }
    reserved ".pad.OS_Uart_ASCLIN0ERR_ISR_VAR_NOINIT" (size=16);
  }
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_NOINIT_START" = "_lc_gb_OS_Uart_ASCLIN0ERR_ISR_VAR_NOINIT_GROUP";
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_NOINIT_END" = "_lc_ub__pad_OS_Uart_ASCLIN0ERR_ISR_VAR_NOINIT" - 1;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_NOINIT_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0ERR_ISR_VAR_NOINIT";
}
else
{
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_NOINIT_START" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_NOINIT_END" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_CACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_CACHE_ZERO_INIT )
if (exists(".bss.OS_Uart_ASCLIN0ERR_ISR_VAR_ZERO_INIT_bss") || exists(".data.OS_Uart_ASCLIN0ERR_ISR_VAR_ZERO_INIT"))
{
  group OS_Uart_ASCLIN0ERR_ISR_VAR_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0ERR_ISR_VAR_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Uart_ASCLIN0ERR_ISR_VAR_ZERO_INIT_bss";
      select "[.]data.OS_Uart_ASCLIN0ERR_ISR_VAR_ZERO_INIT";
    }
    reserved ".pad.OS_Uart_ASCLIN0ERR_ISR_VAR_ZERO_INIT" (size=16);
  }
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_ZERO_INIT_START" = "_lc_gb_OS_Uart_ASCLIN0ERR_ISR_VAR_ZERO_INIT_GROUP";
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_ZERO_INIT_END" = "_lc_ub__pad_OS_Uart_ASCLIN0ERR_ISR_VAR_ZERO_INIT" - 1;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0ERR_ISR_VAR_ZERO_INIT";
}
else
{
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_ZERO_INIT_START" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_ZERO_INIT_END" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_CACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_CACHE_INIT )
if (exists(".zdata.OS_Uart_ASCLIN0ERR_ISR_VAR_FAST"))
{
  group OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_Uart_ASCLIN0ERR_ISR_VAR_FAST";
    }
    reserved ".pad.OS_Uart_ASCLIN0ERR_ISR_VAR_FAST" (size=16);
  }
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_START" = "_lc_gb_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_GROUP";
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_END" = "_lc_ub__pad_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST" - 1;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST";
}
else
{
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_START" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_END" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_CACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_CACHE_NOINIT )
if (exists(".zbss.OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOINIT"))
{
  group OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOINIT";
    }
    reserved ".pad.OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOINIT" (size=16);
  }
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOINIT_START" = "_lc_gb_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOINIT_GROUP";
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOINIT_END" = "_lc_ub__pad_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOINIT" - 1;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOINIT_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOINIT";
}
else
{
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOINIT_START" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOINIT_END" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_CACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_CACHE_ZERO_INIT )
if (exists(".zbss.OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_ZERO_INIT_bss") || exists(".zdata.OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_ZERO_INIT"))
{
  group OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_ZERO_INIT_bss";
      select "[.]zdata.OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_ZERO_INIT";
    }
    reserved ".pad.OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_ZERO_INIT" (size=16);
  }
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_ZERO_INIT_START" = "_lc_gb_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_ZERO_INIT_GROUP";
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_ZERO_INIT_END" = "_lc_ub__pad_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_ZERO_INIT" - 1;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_ZERO_INIT";
}
else
{
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_ZERO_INIT_START" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_ZERO_INIT_END" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_NOCACHE_INIT )
if (exists(".data.OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE"))
{
  group OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE";
    }
    reserved ".pad.OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE" (size=16);
  }
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_START" = "_lc_gb_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_GROUP";
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_END" = "_lc_ub__pad_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE" - 1;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE";
}
else
{
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_START" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_END" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_NOCACHE_NOINIT )
if (exists(".bss.OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_NOINIT"))
{
  group OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_NOINIT" (size=16);
  }
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_NOINIT_START" = "_lc_gb_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_NOINIT_GROUP";
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_NOINIT" - 1;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_NOINIT";
}
else
{
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_NOINIT_START" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_NOINIT_END" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_NOCACHE_ZERO_INIT )
if (exists(".bss.OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_ZERO_INIT_bss") || exists(".data.OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_ZERO_INIT"))
{
  group OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_ZERO_INIT_bss";
      select "[.]data.OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_ZERO_INIT_GROUP";
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_ZERO_INIT" - 1;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_NOCACHE_INIT )
if (exists(".zdata.OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE"))
{
  group OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE";
    }
    reserved ".pad.OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE" (size=16);
  }
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_START" = "_lc_gb_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_GROUP";
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_END" = "_lc_ub__pad_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE" - 1;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE";
}
else
{
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_START" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_END" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_NOCACHE_NOINIT )
if (exists(".zbss.OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_NOINIT"))
{
  group OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_NOINIT" (size=16);
  }
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_NOINIT_START" = "_lc_gb_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_NOINIT_GROUP";
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_NOINIT" - 1;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_NOINIT";
}
else
{
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_NOINIT_START" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_NOINIT_END" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_NOCACHE_ZERO_INIT )
if (exists(".zbss.OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_ZERO_INIT_bss") || exists(".zdata.OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_ZERO_INIT"))
{
  group OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_ZERO_INIT_bss";
      select "[.]zdata.OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_ZERO_INIT_GROUP";
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_ZERO_INIT" - 1;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_Uart_ASCLIN0ERR_ISR_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR
} /* OS_Uart_ASCLIN0ERR_ISR_VAR_ALL_GROUP */
"_OS_Uart_ASCLIN0ERR_ISR_VAR_ALL_START" = "_lc_gb_OS_Uart_ASCLIN0ERR_ISR_VAR_ALL_GROUP";
"_OS_Uart_ASCLIN0ERR_ISR_VAR_ALL_END" = "_lc_ge_OS_Uart_ASCLIN0ERR_ISR_VAR_ALL_GROUP" - 1;
"_OS_Uart_ASCLIN0ERR_ISR_VAR_ALL_LIMIT" = "_lc_ge_OS_Uart_ASCLIN0ERR_ISR_VAR_ALL_GROUP";

# undef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR
# undef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_CACHE
# undef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_CACHE
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_CACHE_INIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_CACHE_NOINIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_NOCACHE
# undef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_NOCACHE_INIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_FAR_NOCACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR
# undef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_CACHE
# undef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_CACHE
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_CACHE_INIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_CACHE_NOINIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_NOCACHE
# undef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_NOCACHE_INIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0ERR_ISR_NEAR_NOCACHE_ZERO_INIT
#endif



#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR
group OS_Uart_ASCLIN0RX_ISR_VAR_ALL_GROUP(ordered, contiguous, fill, align=8)
{
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_CACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_CACHE_INIT )
if (exists(".data.OS_Uart_ASCLIN0RX_ISR_VAR"))
{
  group OS_Uart_ASCLIN0RX_ISR_VAR_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0RX_ISR_VAR_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_Uart_ASCLIN0RX_ISR_VAR";
    }
    reserved ".pad.OS_Uart_ASCLIN0RX_ISR_VAR" (size=16);
  }
  "_OS_Uart_ASCLIN0RX_ISR_VAR_START" = "_lc_gb_OS_Uart_ASCLIN0RX_ISR_VAR_GROUP";
  "_OS_Uart_ASCLIN0RX_ISR_VAR_END" = "_lc_ub__pad_OS_Uart_ASCLIN0RX_ISR_VAR" - 1;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0RX_ISR_VAR";
}
else
{
  "_OS_Uart_ASCLIN0RX_ISR_VAR_START" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_END" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_CACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_CACHE_NOINIT )
if (exists(".bss.OS_Uart_ASCLIN0RX_ISR_VAR_NOINIT"))
{
  group OS_Uart_ASCLIN0RX_ISR_VAR_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0RX_ISR_VAR_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Uart_ASCLIN0RX_ISR_VAR_NOINIT";
    }
    reserved ".pad.OS_Uart_ASCLIN0RX_ISR_VAR_NOINIT" (size=16);
  }
  "_OS_Uart_ASCLIN0RX_ISR_VAR_NOINIT_START" = "_lc_gb_OS_Uart_ASCLIN0RX_ISR_VAR_NOINIT_GROUP";
  "_OS_Uart_ASCLIN0RX_ISR_VAR_NOINIT_END" = "_lc_ub__pad_OS_Uart_ASCLIN0RX_ISR_VAR_NOINIT" - 1;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_NOINIT_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0RX_ISR_VAR_NOINIT";
}
else
{
  "_OS_Uart_ASCLIN0RX_ISR_VAR_NOINIT_START" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_NOINIT_END" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_CACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_CACHE_ZERO_INIT )
if (exists(".bss.OS_Uart_ASCLIN0RX_ISR_VAR_ZERO_INIT_bss") || exists(".data.OS_Uart_ASCLIN0RX_ISR_VAR_ZERO_INIT"))
{
  group OS_Uart_ASCLIN0RX_ISR_VAR_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0RX_ISR_VAR_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Uart_ASCLIN0RX_ISR_VAR_ZERO_INIT_bss";
      select "[.]data.OS_Uart_ASCLIN0RX_ISR_VAR_ZERO_INIT";
    }
    reserved ".pad.OS_Uart_ASCLIN0RX_ISR_VAR_ZERO_INIT" (size=16);
  }
  "_OS_Uart_ASCLIN0RX_ISR_VAR_ZERO_INIT_START" = "_lc_gb_OS_Uart_ASCLIN0RX_ISR_VAR_ZERO_INIT_GROUP";
  "_OS_Uart_ASCLIN0RX_ISR_VAR_ZERO_INIT_END" = "_lc_ub__pad_OS_Uart_ASCLIN0RX_ISR_VAR_ZERO_INIT" - 1;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0RX_ISR_VAR_ZERO_INIT";
}
else
{
  "_OS_Uart_ASCLIN0RX_ISR_VAR_ZERO_INIT_START" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_ZERO_INIT_END" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_CACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_CACHE_INIT )
if (exists(".zdata.OS_Uart_ASCLIN0RX_ISR_VAR_FAST"))
{
  group OS_Uart_ASCLIN0RX_ISR_VAR_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0RX_ISR_VAR_FAST_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_Uart_ASCLIN0RX_ISR_VAR_FAST";
    }
    reserved ".pad.OS_Uart_ASCLIN0RX_ISR_VAR_FAST" (size=16);
  }
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_START" = "_lc_gb_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_GROUP";
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_END" = "_lc_ub__pad_OS_Uart_ASCLIN0RX_ISR_VAR_FAST" - 1;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0RX_ISR_VAR_FAST";
}
else
{
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_START" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_END" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_CACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_CACHE_NOINIT )
if (exists(".zbss.OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOINIT"))
{
  group OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOINIT";
    }
    reserved ".pad.OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOINIT" (size=16);
  }
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOINIT_START" = "_lc_gb_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOINIT_GROUP";
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOINIT_END" = "_lc_ub__pad_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOINIT" - 1;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOINIT_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOINIT";
}
else
{
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOINIT_START" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOINIT_END" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_CACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_CACHE_ZERO_INIT )
if (exists(".zbss.OS_Uart_ASCLIN0RX_ISR_VAR_FAST_ZERO_INIT_bss") || exists(".zdata.OS_Uart_ASCLIN0RX_ISR_VAR_FAST_ZERO_INIT"))
{
  group OS_Uart_ASCLIN0RX_ISR_VAR_FAST_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0RX_ISR_VAR_FAST_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Uart_ASCLIN0RX_ISR_VAR_FAST_ZERO_INIT_bss";
      select "[.]zdata.OS_Uart_ASCLIN0RX_ISR_VAR_FAST_ZERO_INIT";
    }
    reserved ".pad.OS_Uart_ASCLIN0RX_ISR_VAR_FAST_ZERO_INIT" (size=16);
  }
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_ZERO_INIT_START" = "_lc_gb_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_ZERO_INIT_GROUP";
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_ZERO_INIT_END" = "_lc_ub__pad_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_ZERO_INIT" - 1;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_ZERO_INIT";
}
else
{
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_ZERO_INIT_START" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_ZERO_INIT_END" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_NOCACHE_INIT )
if (exists(".data.OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE"))
{
  group OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE";
    }
    reserved ".pad.OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE" (size=16);
  }
  "_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_START" = "_lc_gb_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_GROUP";
  "_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_END" = "_lc_ub__pad_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE" - 1;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE";
}
else
{
  "_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_START" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_END" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_NOCACHE_NOINIT )
if (exists(".bss.OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_NOINIT"))
{
  group OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_NOINIT" (size=16);
  }
  "_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_NOINIT_START" = "_lc_gb_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_NOINIT_GROUP";
  "_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_NOINIT" - 1;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_NOINIT";
}
else
{
  "_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_NOINIT_START" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_NOINIT_END" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_NOCACHE_ZERO_INIT )
if (exists(".bss.OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_ZERO_INIT_bss") || exists(".data.OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_ZERO_INIT"))
{
  group OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_ZERO_INIT_bss";
      select "[.]data.OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_ZERO_INIT_GROUP";
  "_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_ZERO_INIT" - 1;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_NOCACHE_INIT )
if (exists(".zdata.OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE"))
{
  group OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE";
    }
    reserved ".pad.OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE" (size=16);
  }
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_START" = "_lc_gb_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_GROUP";
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_END" = "_lc_ub__pad_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE" - 1;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE";
}
else
{
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_START" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_END" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_NOCACHE_NOINIT )
if (exists(".zbss.OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_NOINIT"))
{
  group OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_NOINIT" (size=16);
  }
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_NOINIT_START" = "_lc_gb_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_NOINIT_GROUP";
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_NOINIT" - 1;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_NOINIT";
}
else
{
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_NOINIT_START" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_NOINIT_END" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_NOCACHE_ZERO_INIT )
if (exists(".zbss.OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_ZERO_INIT_bss") || exists(".zdata.OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_ZERO_INIT"))
{
  group OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_ZERO_INIT_bss";
      select "[.]zdata.OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_ZERO_INIT_GROUP";
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_ZERO_INIT" - 1;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_Uart_ASCLIN0RX_ISR_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR
} /* OS_Uart_ASCLIN0RX_ISR_VAR_ALL_GROUP */
"_OS_Uart_ASCLIN0RX_ISR_VAR_ALL_START" = "_lc_gb_OS_Uart_ASCLIN0RX_ISR_VAR_ALL_GROUP";
"_OS_Uart_ASCLIN0RX_ISR_VAR_ALL_END" = "_lc_ge_OS_Uart_ASCLIN0RX_ISR_VAR_ALL_GROUP" - 1;
"_OS_Uart_ASCLIN0RX_ISR_VAR_ALL_LIMIT" = "_lc_ge_OS_Uart_ASCLIN0RX_ISR_VAR_ALL_GROUP";

# undef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR
# undef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_CACHE
# undef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_CACHE
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_CACHE_INIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_CACHE_NOINIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_NOCACHE
# undef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_NOCACHE_INIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_FAR_NOCACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR
# undef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_CACHE
# undef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_CACHE
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_CACHE_INIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_CACHE_NOINIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_NOCACHE
# undef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_NOCACHE_INIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0RX_ISR_NEAR_NOCACHE_ZERO_INIT
#endif



#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR
group OS_Uart_ASCLIN0TX_ISR_VAR_ALL_GROUP(ordered, contiguous, fill, align=8)
{
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_CACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_CACHE_INIT )
if (exists(".data.OS_Uart_ASCLIN0TX_ISR_VAR"))
{
  group OS_Uart_ASCLIN0TX_ISR_VAR_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0TX_ISR_VAR_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_Uart_ASCLIN0TX_ISR_VAR";
    }
    reserved ".pad.OS_Uart_ASCLIN0TX_ISR_VAR" (size=16);
  }
  "_OS_Uart_ASCLIN0TX_ISR_VAR_START" = "_lc_gb_OS_Uart_ASCLIN0TX_ISR_VAR_GROUP";
  "_OS_Uart_ASCLIN0TX_ISR_VAR_END" = "_lc_ub__pad_OS_Uart_ASCLIN0TX_ISR_VAR" - 1;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0TX_ISR_VAR";
}
else
{
  "_OS_Uart_ASCLIN0TX_ISR_VAR_START" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_END" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_CACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_CACHE_NOINIT )
if (exists(".bss.OS_Uart_ASCLIN0TX_ISR_VAR_NOINIT"))
{
  group OS_Uart_ASCLIN0TX_ISR_VAR_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0TX_ISR_VAR_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Uart_ASCLIN0TX_ISR_VAR_NOINIT";
    }
    reserved ".pad.OS_Uart_ASCLIN0TX_ISR_VAR_NOINIT" (size=16);
  }
  "_OS_Uart_ASCLIN0TX_ISR_VAR_NOINIT_START" = "_lc_gb_OS_Uart_ASCLIN0TX_ISR_VAR_NOINIT_GROUP";
  "_OS_Uart_ASCLIN0TX_ISR_VAR_NOINIT_END" = "_lc_ub__pad_OS_Uart_ASCLIN0TX_ISR_VAR_NOINIT" - 1;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_NOINIT_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0TX_ISR_VAR_NOINIT";
}
else
{
  "_OS_Uart_ASCLIN0TX_ISR_VAR_NOINIT_START" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_NOINIT_END" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_CACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_CACHE_ZERO_INIT )
if (exists(".bss.OS_Uart_ASCLIN0TX_ISR_VAR_ZERO_INIT_bss") || exists(".data.OS_Uart_ASCLIN0TX_ISR_VAR_ZERO_INIT"))
{
  group OS_Uart_ASCLIN0TX_ISR_VAR_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0TX_ISR_VAR_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Uart_ASCLIN0TX_ISR_VAR_ZERO_INIT_bss";
      select "[.]data.OS_Uart_ASCLIN0TX_ISR_VAR_ZERO_INIT";
    }
    reserved ".pad.OS_Uart_ASCLIN0TX_ISR_VAR_ZERO_INIT" (size=16);
  }
  "_OS_Uart_ASCLIN0TX_ISR_VAR_ZERO_INIT_START" = "_lc_gb_OS_Uart_ASCLIN0TX_ISR_VAR_ZERO_INIT_GROUP";
  "_OS_Uart_ASCLIN0TX_ISR_VAR_ZERO_INIT_END" = "_lc_ub__pad_OS_Uart_ASCLIN0TX_ISR_VAR_ZERO_INIT" - 1;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0TX_ISR_VAR_ZERO_INIT";
}
else
{
  "_OS_Uart_ASCLIN0TX_ISR_VAR_ZERO_INIT_START" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_ZERO_INIT_END" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_CACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_CACHE_INIT )
if (exists(".zdata.OS_Uart_ASCLIN0TX_ISR_VAR_FAST"))
{
  group OS_Uart_ASCLIN0TX_ISR_VAR_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0TX_ISR_VAR_FAST_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_Uart_ASCLIN0TX_ISR_VAR_FAST";
    }
    reserved ".pad.OS_Uart_ASCLIN0TX_ISR_VAR_FAST" (size=16);
  }
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_START" = "_lc_gb_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_GROUP";
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_END" = "_lc_ub__pad_OS_Uart_ASCLIN0TX_ISR_VAR_FAST" - 1;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0TX_ISR_VAR_FAST";
}
else
{
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_START" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_END" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_CACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_CACHE_NOINIT )
if (exists(".zbss.OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOINIT"))
{
  group OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOINIT";
    }
    reserved ".pad.OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOINIT" (size=16);
  }
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOINIT_START" = "_lc_gb_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOINIT_GROUP";
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOINIT_END" = "_lc_ub__pad_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOINIT" - 1;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOINIT_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOINIT";
}
else
{
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOINIT_START" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOINIT_END" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_CACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_CACHE_ZERO_INIT )
if (exists(".zbss.OS_Uart_ASCLIN0TX_ISR_VAR_FAST_ZERO_INIT_bss") || exists(".zdata.OS_Uart_ASCLIN0TX_ISR_VAR_FAST_ZERO_INIT"))
{
  group OS_Uart_ASCLIN0TX_ISR_VAR_FAST_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0TX_ISR_VAR_FAST_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Uart_ASCLIN0TX_ISR_VAR_FAST_ZERO_INIT_bss";
      select "[.]zdata.OS_Uart_ASCLIN0TX_ISR_VAR_FAST_ZERO_INIT";
    }
    reserved ".pad.OS_Uart_ASCLIN0TX_ISR_VAR_FAST_ZERO_INIT" (size=16);
  }
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_ZERO_INIT_START" = "_lc_gb_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_ZERO_INIT_GROUP";
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_ZERO_INIT_END" = "_lc_ub__pad_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_ZERO_INIT" - 1;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_ZERO_INIT";
}
else
{
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_ZERO_INIT_START" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_ZERO_INIT_END" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_NOCACHE_INIT )
if (exists(".data.OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE"))
{
  group OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE";
    }
    reserved ".pad.OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE" (size=16);
  }
  "_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_START" = "_lc_gb_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_GROUP";
  "_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_END" = "_lc_ub__pad_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE" - 1;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE";
}
else
{
  "_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_START" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_END" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_NOCACHE_NOINIT )
if (exists(".bss.OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_NOINIT"))
{
  group OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_NOINIT" (size=16);
  }
  "_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_NOINIT_START" = "_lc_gb_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_NOINIT_GROUP";
  "_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_NOINIT" - 1;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_NOINIT";
}
else
{
  "_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_NOINIT_START" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_NOINIT_END" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_NOCACHE_ZERO_INIT )
if (exists(".bss.OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_ZERO_INIT_bss") || exists(".data.OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_ZERO_INIT"))
{
  group OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_ZERO_INIT_bss";
      select "[.]data.OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_ZERO_INIT_GROUP";
  "_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_ZERO_INIT" - 1;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_NOCACHE_INIT )
if (exists(".zdata.OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE"))
{
  group OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE";
    }
    reserved ".pad.OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE" (size=16);
  }
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_START" = "_lc_gb_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_GROUP";
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_END" = "_lc_ub__pad_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE" - 1;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE";
}
else
{
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_START" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_END" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_NOCACHE_NOINIT )
if (exists(".zbss.OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_NOINIT"))
{
  group OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_NOINIT" (size=16);
  }
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_NOINIT_START" = "_lc_gb_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_NOINIT_GROUP";
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_NOINIT" - 1;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_NOINIT";
}
else
{
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_NOINIT_START" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_NOINIT_END" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_NOCACHE_ZERO_INIT )
if (exists(".zbss.OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_ZERO_INIT_bss") || exists(".zdata.OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_ZERO_INIT"))
{
  group OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_ZERO_INIT_bss";
      select "[.]zdata.OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_ZERO_INIT_GROUP";
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_ZERO_INIT" - 1;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_Uart_ASCLIN0TX_ISR_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR
} /* OS_Uart_ASCLIN0TX_ISR_VAR_ALL_GROUP */
"_OS_Uart_ASCLIN0TX_ISR_VAR_ALL_START" = "_lc_gb_OS_Uart_ASCLIN0TX_ISR_VAR_ALL_GROUP";
"_OS_Uart_ASCLIN0TX_ISR_VAR_ALL_END" = "_lc_ge_OS_Uart_ASCLIN0TX_ISR_VAR_ALL_GROUP" - 1;
"_OS_Uart_ASCLIN0TX_ISR_VAR_ALL_LIMIT" = "_lc_ge_OS_Uart_ASCLIN0TX_ISR_VAR_ALL_GROUP";

# undef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR
# undef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_CACHE
# undef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_CACHE
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_CACHE_INIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_CACHE_NOINIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_NOCACHE
# undef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_NOCACHE_INIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_FAR_NOCACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR
# undef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_CACHE
# undef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_CACHE
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_CACHE_INIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_CACHE_NOINIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_NOCACHE
# undef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_NOCACHE_INIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_UART_ASCLIN0TX_ISR_NEAR_NOCACHE_ZERO_INIT
#endif



#ifdef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0
group OS_XSignalIsr_OsCore0_VAR_ALL_GROUP(ordered, contiguous, fill, align=8)
{
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0 ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_CACHE ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_CACHE_INIT )
if (exists(".data.OS_XSignalIsr_OsCore0_VAR"))
{
  group OS_XSignalIsr_OsCore0_VAR_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_XSignalIsr_OsCore0_VAR_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_XSignalIsr_OsCore0_VAR";
    }
    reserved ".pad.OS_XSignalIsr_OsCore0_VAR" (size=16);
  }
  "_OS_XSignalIsr_OsCore0_VAR_START" = "_lc_gb_OS_XSignalIsr_OsCore0_VAR_GROUP";
  "_OS_XSignalIsr_OsCore0_VAR_END" = "_lc_ub__pad_OS_XSignalIsr_OsCore0_VAR" - 1;
  "_OS_XSignalIsr_OsCore0_VAR_LIMIT" = "_lc_ub__pad_OS_XSignalIsr_OsCore0_VAR";
}
else
{
  "_OS_XSignalIsr_OsCore0_VAR_START" = 0;
  "_OS_XSignalIsr_OsCore0_VAR_END" = 0;
  "_OS_XSignalIsr_OsCore0_VAR_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0 ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_CACHE ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_CACHE_NOINIT )
if (exists(".bss.OS_XSignalIsr_OsCore0_VAR_NOINIT"))
{
  group OS_XSignalIsr_OsCore0_VAR_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_XSignalIsr_OsCore0_VAR_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_XSignalIsr_OsCore0_VAR_NOINIT";
    }
    reserved ".pad.OS_XSignalIsr_OsCore0_VAR_NOINIT" (size=16);
  }
  "_OS_XSignalIsr_OsCore0_VAR_NOINIT_START" = "_lc_gb_OS_XSignalIsr_OsCore0_VAR_NOINIT_GROUP";
  "_OS_XSignalIsr_OsCore0_VAR_NOINIT_END" = "_lc_ub__pad_OS_XSignalIsr_OsCore0_VAR_NOINIT" - 1;
  "_OS_XSignalIsr_OsCore0_VAR_NOINIT_LIMIT" = "_lc_ub__pad_OS_XSignalIsr_OsCore0_VAR_NOINIT";
}
else
{
  "_OS_XSignalIsr_OsCore0_VAR_NOINIT_START" = 0;
  "_OS_XSignalIsr_OsCore0_VAR_NOINIT_END" = 0;
  "_OS_XSignalIsr_OsCore0_VAR_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0 ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_CACHE ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_CACHE_ZERO_INIT )
if (exists(".bss.OS_XSignalIsr_OsCore0_VAR_ZERO_INIT_bss") || exists(".data.OS_XSignalIsr_OsCore0_VAR_ZERO_INIT"))
{
  group OS_XSignalIsr_OsCore0_VAR_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_XSignalIsr_OsCore0_VAR_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_XSignalIsr_OsCore0_VAR_ZERO_INIT_bss";
      select "[.]data.OS_XSignalIsr_OsCore0_VAR_ZERO_INIT";
    }
    reserved ".pad.OS_XSignalIsr_OsCore0_VAR_ZERO_INIT" (size=16);
  }
  "_OS_XSignalIsr_OsCore0_VAR_ZERO_INIT_START" = "_lc_gb_OS_XSignalIsr_OsCore0_VAR_ZERO_INIT_GROUP";
  "_OS_XSignalIsr_OsCore0_VAR_ZERO_INIT_END" = "_lc_ub__pad_OS_XSignalIsr_OsCore0_VAR_ZERO_INIT" - 1;
  "_OS_XSignalIsr_OsCore0_VAR_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_XSignalIsr_OsCore0_VAR_ZERO_INIT";
}
else
{
  "_OS_XSignalIsr_OsCore0_VAR_ZERO_INIT_START" = 0;
  "_OS_XSignalIsr_OsCore0_VAR_ZERO_INIT_END" = 0;
  "_OS_XSignalIsr_OsCore0_VAR_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0 ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_CACHE ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_CACHE_INIT )
if (exists(".zdata.OS_XSignalIsr_OsCore0_VAR_FAST"))
{
  group OS_XSignalIsr_OsCore0_VAR_FAST_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_XSignalIsr_OsCore0_VAR_FAST_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_XSignalIsr_OsCore0_VAR_FAST";
    }
    reserved ".pad.OS_XSignalIsr_OsCore0_VAR_FAST" (size=16);
  }
  "_OS_XSignalIsr_OsCore0_VAR_FAST_START" = "_lc_gb_OS_XSignalIsr_OsCore0_VAR_FAST_GROUP";
  "_OS_XSignalIsr_OsCore0_VAR_FAST_END" = "_lc_ub__pad_OS_XSignalIsr_OsCore0_VAR_FAST" - 1;
  "_OS_XSignalIsr_OsCore0_VAR_FAST_LIMIT" = "_lc_ub__pad_OS_XSignalIsr_OsCore0_VAR_FAST";
}
else
{
  "_OS_XSignalIsr_OsCore0_VAR_FAST_START" = 0;
  "_OS_XSignalIsr_OsCore0_VAR_FAST_END" = 0;
  "_OS_XSignalIsr_OsCore0_VAR_FAST_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0 ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_CACHE ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_CACHE_NOINIT )
if (exists(".zbss.OS_XSignalIsr_OsCore0_VAR_FAST_NOINIT"))
{
  group OS_XSignalIsr_OsCore0_VAR_FAST_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_XSignalIsr_OsCore0_VAR_FAST_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_XSignalIsr_OsCore0_VAR_FAST_NOINIT";
    }
    reserved ".pad.OS_XSignalIsr_OsCore0_VAR_FAST_NOINIT" (size=16);
  }
  "_OS_XSignalIsr_OsCore0_VAR_FAST_NOINIT_START" = "_lc_gb_OS_XSignalIsr_OsCore0_VAR_FAST_NOINIT_GROUP";
  "_OS_XSignalIsr_OsCore0_VAR_FAST_NOINIT_END" = "_lc_ub__pad_OS_XSignalIsr_OsCore0_VAR_FAST_NOINIT" - 1;
  "_OS_XSignalIsr_OsCore0_VAR_FAST_NOINIT_LIMIT" = "_lc_ub__pad_OS_XSignalIsr_OsCore0_VAR_FAST_NOINIT";
}
else
{
  "_OS_XSignalIsr_OsCore0_VAR_FAST_NOINIT_START" = 0;
  "_OS_XSignalIsr_OsCore0_VAR_FAST_NOINIT_END" = 0;
  "_OS_XSignalIsr_OsCore0_VAR_FAST_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0 ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_CACHE ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_CACHE_ZERO_INIT )
if (exists(".zbss.OS_XSignalIsr_OsCore0_VAR_FAST_ZERO_INIT_bss") || exists(".zdata.OS_XSignalIsr_OsCore0_VAR_FAST_ZERO_INIT"))
{
  group OS_XSignalIsr_OsCore0_VAR_FAST_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_XSignalIsr_OsCore0_VAR_FAST_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_XSignalIsr_OsCore0_VAR_FAST_ZERO_INIT_bss";
      select "[.]zdata.OS_XSignalIsr_OsCore0_VAR_FAST_ZERO_INIT";
    }
    reserved ".pad.OS_XSignalIsr_OsCore0_VAR_FAST_ZERO_INIT" (size=16);
  }
  "_OS_XSignalIsr_OsCore0_VAR_FAST_ZERO_INIT_START" = "_lc_gb_OS_XSignalIsr_OsCore0_VAR_FAST_ZERO_INIT_GROUP";
  "_OS_XSignalIsr_OsCore0_VAR_FAST_ZERO_INIT_END" = "_lc_ub__pad_OS_XSignalIsr_OsCore0_VAR_FAST_ZERO_INIT" - 1;
  "_OS_XSignalIsr_OsCore0_VAR_FAST_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_XSignalIsr_OsCore0_VAR_FAST_ZERO_INIT";
}
else
{
  "_OS_XSignalIsr_OsCore0_VAR_FAST_ZERO_INIT_START" = 0;
  "_OS_XSignalIsr_OsCore0_VAR_FAST_ZERO_INIT_END" = 0;
  "_OS_XSignalIsr_OsCore0_VAR_FAST_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0 ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_NOCACHE_INIT )
if (exists(".data.OS_XSignalIsr_OsCore0_VAR_NOCACHE"))
{
  group OS_XSignalIsr_OsCore0_VAR_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_XSignalIsr_OsCore0_VAR_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]data.OS_XSignalIsr_OsCore0_VAR_NOCACHE";
    }
    reserved ".pad.OS_XSignalIsr_OsCore0_VAR_NOCACHE" (size=16);
  }
  "_OS_XSignalIsr_OsCore0_VAR_NOCACHE_START" = "_lc_gb_OS_XSignalIsr_OsCore0_VAR_NOCACHE_GROUP";
  "_OS_XSignalIsr_OsCore0_VAR_NOCACHE_END" = "_lc_ub__pad_OS_XSignalIsr_OsCore0_VAR_NOCACHE" - 1;
  "_OS_XSignalIsr_OsCore0_VAR_NOCACHE_LIMIT" = "_lc_ub__pad_OS_XSignalIsr_OsCore0_VAR_NOCACHE";
}
else
{
  "_OS_XSignalIsr_OsCore0_VAR_NOCACHE_START" = 0;
  "_OS_XSignalIsr_OsCore0_VAR_NOCACHE_END" = 0;
  "_OS_XSignalIsr_OsCore0_VAR_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0 ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_NOCACHE_NOINIT )
if (exists(".bss.OS_XSignalIsr_OsCore0_VAR_NOCACHE_NOINIT"))
{
  group OS_XSignalIsr_OsCore0_VAR_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_XSignalIsr_OsCore0_VAR_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_XSignalIsr_OsCore0_VAR_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_XSignalIsr_OsCore0_VAR_NOCACHE_NOINIT" (size=16);
  }
  "_OS_XSignalIsr_OsCore0_VAR_NOCACHE_NOINIT_START" = "_lc_gb_OS_XSignalIsr_OsCore0_VAR_NOCACHE_NOINIT_GROUP";
  "_OS_XSignalIsr_OsCore0_VAR_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_XSignalIsr_OsCore0_VAR_NOCACHE_NOINIT" - 1;
  "_OS_XSignalIsr_OsCore0_VAR_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_XSignalIsr_OsCore0_VAR_NOCACHE_NOINIT";
}
else
{
  "_OS_XSignalIsr_OsCore0_VAR_NOCACHE_NOINIT_START" = 0;
  "_OS_XSignalIsr_OsCore0_VAR_NOCACHE_NOINIT_END" = 0;
  "_OS_XSignalIsr_OsCore0_VAR_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0 ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_NOCACHE_ZERO_INIT )
if (exists(".bss.OS_XSignalIsr_OsCore0_VAR_NOCACHE_ZERO_INIT_bss") || exists(".data.OS_XSignalIsr_OsCore0_VAR_NOCACHE_ZERO_INIT"))
{
  group OS_XSignalIsr_OsCore0_VAR_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_XSignalIsr_OsCore0_VAR_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]bss.OS_XSignalIsr_OsCore0_VAR_NOCACHE_ZERO_INIT_bss";
      select "[.]data.OS_XSignalIsr_OsCore0_VAR_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_XSignalIsr_OsCore0_VAR_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_XSignalIsr_OsCore0_VAR_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_XSignalIsr_OsCore0_VAR_NOCACHE_ZERO_INIT_GROUP";
  "_OS_XSignalIsr_OsCore0_VAR_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_XSignalIsr_OsCore0_VAR_NOCACHE_ZERO_INIT" - 1;
  "_OS_XSignalIsr_OsCore0_VAR_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_XSignalIsr_OsCore0_VAR_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_XSignalIsr_OsCore0_VAR_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_XSignalIsr_OsCore0_VAR_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_XSignalIsr_OsCore0_VAR_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0 ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_NOCACHE_INIT )
if (exists(".zdata.OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE"))
{
  group OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zdata.OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE";
    }
    reserved ".pad.OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE" (size=16);
  }
  "_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_START" = "_lc_gb_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_GROUP";
  "_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_END" = "_lc_ub__pad_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE" - 1;
  "_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_LIMIT" = "_lc_ub__pad_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE";
}
else
{
  "_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_START" = 0;
  "_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_END" = 0;
  "_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0 ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_NOCACHE_NOINIT )
if (exists(".zbss.OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_NOINIT"))
{
  group OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_NOINIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_NOINIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_NOINIT";
    }
    reserved ".pad.OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_NOINIT" (size=16);
  }
  "_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_NOINIT_START" = "_lc_gb_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_NOINIT_GROUP";
  "_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_NOINIT_END" = "_lc_ub__pad_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_NOINIT" - 1;
  "_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_NOINIT_LIMIT" = "_lc_ub__pad_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_NOINIT";
}
else
{
  "_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_NOINIT_START" = 0;
  "_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_NOINIT_END" = 0;
  "_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_NOINIT_LIMIT" = 0;
}
#endif

#if defined ( OS_LINK_VAR ) || defined ( OS_LINK_VAR_ISR ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0 ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_NOCACHE ) || defined ( OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_NOCACHE_ZERO_INIT )
if (exists(".zbss.OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_bss") || exists(".zdata.OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT"))
{
  group OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_GROUP(ordered, contiguous, fill, align=8)
  {
    section "OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_SECTION" (blocksize=2, attributes=rw)
    {
      select "[.]zbss.OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_bss";
      select "[.]zdata.OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT";
    }
    reserved ".pad.OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT" (size=16);
  }
  "_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_START" = "_lc_gb_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_GROUP";
  "_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_END" = "_lc_ub__pad_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT" - 1;
  "_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = "_lc_ub__pad_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT";
}
else
{
  "_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_START" = 0;
  "_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_END" = 0;
  "_OS_XSignalIsr_OsCore0_VAR_FAST_NOCACHE_ZERO_INIT_LIMIT" = 0;
}
#endif

#ifdef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0
} /* OS_XSignalIsr_OsCore0_VAR_ALL_GROUP */
"_OS_XSignalIsr_OsCore0_VAR_ALL_START" = "_lc_gb_OS_XSignalIsr_OsCore0_VAR_ALL_GROUP";
"_OS_XSignalIsr_OsCore0_VAR_ALL_END" = "_lc_ge_OS_XSignalIsr_OsCore0_VAR_ALL_GROUP" - 1;
"_OS_XSignalIsr_OsCore0_VAR_ALL_LIMIT" = "_lc_ge_OS_XSignalIsr_OsCore0_VAR_ALL_GROUP";

# undef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0
#endif

#ifdef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR
# undef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR
#endif

#ifdef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_CACHE
# undef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_CACHE
#endif

#ifdef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_CACHE_INIT
# undef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_CACHE_NOINIT
# undef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_NOCACHE
# undef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_NOCACHE_INIT
# undef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_FAR_NOCACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR
# undef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR
#endif

#ifdef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_CACHE
# undef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_CACHE
#endif

#ifdef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_CACHE_INIT
# undef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_CACHE_NOINIT
# undef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_CACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_CACHE_ZERO_INIT
#endif

#ifdef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_NOCACHE
# undef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_NOCACHE_INIT
# undef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_NOCACHE_ZERO_INIT
# undef OS_LINK_VAR_ISR_XSIGNALISR_OSCORE0_NEAR_NOCACHE_ZERO_INIT
#endif


#ifdef OS_LINK_VAR
# undef OS_LINK_VAR
#endif

#ifdef OS_LINK_VAR_APP
# undef OS_LINK_VAR_APP
#endif

#ifdef OS_LINK_VAR_TASK
# undef OS_LINK_VAR_TASK
#endif

#ifdef OS_LINK_VAR_ISR
# undef OS_LINK_VAR_ISR
#endif

#ifdef OS_LINK_KERNEL_TRACE
# undef OS_LINK_KERNEL_TRACE
#endif

#ifdef OS_LINK_KERNEL_TRACE_FAR
# undef OS_LINK_KERNEL_TRACE_FAR
#endif

#ifdef OS_LINK_KERNEL_TRACE_NEAR
# undef OS_LINK_KERNEL_TRACE_NEAR
#endif

#ifdef OS_LINK_KERNEL_BARRIERS
# undef OS_LINK_KERNEL_BARRIERS
#endif

#ifdef OS_LINK_KERNEL_BARRIERS_FAR
# undef OS_LINK_KERNEL_BARRIERS_FAR
#endif

#ifdef OS_LINK_KERNEL_BARRIERS_NEAR
# undef OS_LINK_KERNEL_BARRIERS_NEAR
#endif

#ifdef OS_LINK_KERNEL_CORESTATUS
# undef OS_LINK_KERNEL_CORESTATUS
#endif

#ifdef OS_LINK_KERNEL_CORESTATUS_FAR
# undef OS_LINK_KERNEL_CORESTATUS_FAR
#endif

#ifdef OS_LINK_KERNEL_CORESTATUS_NEAR
# undef OS_LINK_KERNEL_CORESTATUS_NEAR
#endif

#ifdef OS_LINK_VAR_KERNEL
# undef OS_LINK_VAR_KERNEL
#endif

#ifdef OS_LINK_VAR_KERNEL_FAR
# undef OS_LINK_VAR_KERNEL_FAR
#endif

#ifdef OS_LINK_VAR_KERNEL_FAR_CACHE
# undef OS_LINK_VAR_KERNEL_FAR_CACHE
#endif

#ifdef OS_LINK_VAR_KERNEL_FAR_CACHE_INIT
# undef OS_LINK_VAR_KERNEL_FAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_KERNEL_FAR_CACHE_NOINIT
# undef OS_LINK_VAR_KERNEL_FAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_KERNEL_FAR_NOCACHE
# undef OS_LINK_VAR_KERNEL_FAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_KERNEL_FAR_NOCACHE_INIT
# undef OS_LINK_VAR_KERNEL_FAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_KERNEL_FAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_KERNEL_FAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_KERNEL_NEAR
# undef OS_LINK_VAR_KERNEL_NEAR
#endif

#ifdef OS_LINK_VAR_KERNEL_NEAR_CACHE
# undef OS_LINK_VAR_KERNEL_NEAR_CACHE
#endif

#ifdef OS_LINK_VAR_KERNEL_NEAR_CACHE_INIT
# undef OS_LINK_VAR_KERNEL_NEAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_KERNEL_NEAR_CACHE_NOINIT
# undef OS_LINK_VAR_KERNEL_NEAR_CACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_KERNEL_NEAR_NOCACHE
# undef OS_LINK_VAR_KERNEL_NEAR_NOCACHE
#endif

#ifdef OS_LINK_VAR_KERNEL_NEAR_NOCACHE_INIT
# undef OS_LINK_VAR_KERNEL_NEAR_NOCACHE_INIT
#endif

#ifdef OS_LINK_VAR_KERNEL_NEAR_NOCACHE_NOINIT
# undef OS_LINK_VAR_KERNEL_NEAR_NOCACHE_NOINIT
#endif

#ifdef OS_LINK_VAR_KERNEL_NEAR_CACHE_INIT
# undef OS_LINK_VAR_KERNEL_NEAR_CACHE_INIT
#endif

#ifdef OS_LINK_VAR_KERNEL_NEAR_CACHE_INIT
# undef OS_LINK_VAR_KERNEL_NEAR_CACHE_INIT
#endif


