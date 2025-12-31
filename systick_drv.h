#ifndef SYSTICK_DRV_H
#define SYSTICK_DRV_H

#include <stdint.h>
#include "../config/systick_config.h"
typedef void (*systick_cb_t)(void);
typedef void (*app_led)(void);
//void SysTick_Init(uint32_t tick_hz);
void SysTick_RegisterCallback(systick_cb_t cb);
void LED_AppTick(void);
void SysTick_Init(const SysTick_Config_t *cfg);

#endif
