#ifndef CLOCK_DRV_H
#define CLOCK_DRV_H

#include <stdint.h>
#include "S32K144_cs.h"
#include "../config/clock_config.h"
void CLOCK_Init(void);
void CLOCK_InitWithConfig(const clock_config_t *clockConfig, const peripheral_clock_config_t *peripheralConfig);
void CLOCK_InitSIRC(const clock_config_t *config);
void CLOCK_SetSystemClockDividers(const clock_config_t *config);
void CLOCK_EnablePeripherals(const peripheral_clock_config_t *config);

uint32_t CLOCK_GetCoreFreq(void);
//uint32_t CLOCK_GetBusFreq(void);
//uint32_t CLOCK_GetSlowFreq(void);
#endif
