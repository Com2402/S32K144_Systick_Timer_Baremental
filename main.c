/*
 * main implementation: use this 'C' sample to create your own application
 *
 */
#include "S32K144_cs.h"
#include "../driver/clock_drv.h"
#include "../driver/led.h"
#include "../driver/systick_drv.h"
#include "../driver/gpio_drv.h"


int main(void) {
	//CLOCK_Init();
	 clock_config_t clockConfig = {
	        .systemClockSrc = CLOCK_SRC_SIRC,
	        .sircRange      = SIRC_RANGE_HIGH,
	        .coreDivider    = CLOCK_DIV_1,
	        .busDivider     = CLOCK_DIV_2,
	        .slowDivider    = CLOCK_DIV_4
	    };

	 peripheral_clock_config_t periphConfig = {
	        .enablePortA = 0,
	        .enablePortB = 0,
	        .enablePortC = 0,
	        .enablePortD = 1,
	        .enablePortE = 0
	    };

	 SysTick_Config_t tick_cfg = {
	     .tick_hz = 9000,                 // 9ms
	     .clkSrc = SYSTICK_CLK_CORE,      // core clock
	     .enableInterrupt = true,
	     .enable = true
	 };
	CLOCK_InitWithConfig(&clockConfig, &periphConfig);
	LED_Init();
	LED_SetRGB(127, 0, 255); // Tùy chọn màu led mong muốn dựa theo RGB

	SysTick_RegisterCallback(LED_AppTick);
	SysTick_Init(&tick_cfg);

    for (;;) {

    }

    return 0;
}

