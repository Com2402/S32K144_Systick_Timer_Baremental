#ifndef LED_H
#define LED_H

#include <stdint.h>
#include "systick_drv.h"

void LED_Init(void);
void LED_DeInit(void);

void LED_SetRGB(uint8_t r, uint8_t g, uint8_t b);

/* SysTick callback */
void LED_SysTickHandler(void);
void App_led_Callback(app_led cb);
#endif
