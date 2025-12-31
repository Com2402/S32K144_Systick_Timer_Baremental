#include "systick_drv.h"
#include "S32K144.h"
#include "clock_drv.h"
#include "led.h"
static systick_cb_t g_callback = 0;
static volatile uint32_t s_ms_tick = 0;

extern void LED_SysTickHandler(void);
//void SysTick_Init(uint32_t tick_hz)
//{
//    uint32_t core_freq = CLOCK_GetCoreFreq();
//    uint32_t reload = (core_freq / tick_hz) - 1;
//
//    S32_SysTick->RVR = reload;
//    S32_SysTick->CVR = 0;
//
//    S32_SysTick->CSR =
//          S32_SysTick_CSR_CLKSOURCE(1) |
//          S32_SysTick_CSR_TICKINT(1)   |
//          S32_SysTick_CSR_ENABLE(1);
//}

void SysTick_Init(const SysTick_Config_t *cfg)
{
    uint32_t core_freq = CLOCK_GetCoreFreq();
    uint32_t reload = (core_freq / cfg->tick_hz) - 1;

    S32_SysTick->RVR = reload;
    S32_SysTick->CVR = 0;

    uint32_t csr = 0;

    if (cfg->clkSrc == SYSTICK_CLK_CORE)
        csr |= S32_SysTick_CSR_CLKSOURCE(1);

    if (cfg->enableInterrupt)
        csr |= S32_SysTick_CSR_TICKINT(1);

    if (cfg->enable)
        csr |= S32_SysTick_CSR_ENABLE(1);

    S32_SysTick->CSR = csr;
}



void SysTick_RegisterCallback(systick_cb_t cb)
{
    g_callback = cb;
}


void SysTick_Handler(void)
{
    s_ms_tick++;

    if (g_callback)
        g_callback();
}
void LED_AppTick(void)
{
    LED_SysTickHandler();

}

