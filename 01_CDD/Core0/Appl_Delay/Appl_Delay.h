/**********************************************************************************************************************
 *  Appl_Delay.h — busy-wait delay for CDD / BSW / BswM Callout only (not for ASW/SWC).
 **********************************************************************************************************************/
#ifndef APPL_DELAY_H
#define APPL_DELAY_H

#include "Std_Types.h"

void Appl_Delay_Us(uint32 delayUs);
void Appl_Delay_Ms(uint32 delayMs);

#endif /* APPL_DELAY_H */
