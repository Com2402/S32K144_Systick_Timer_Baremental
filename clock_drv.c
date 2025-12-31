#include "clock_drv.h"
#include "stdlib.h"
static uint32_t g_coreClockHz = 8000000U; // SIRC 8MHz

//void CLOCK_Init(void)
//{
//    /* 1. Disable SIRC trước khi config */
//    SCG->SIRCCSR &= ~SCG_SIRCCSR_SIRCEN_MASK;
//    while (SCG->SIRCCSR & SCG_SIRCCSR_SIRCVLD_MASK);
//
//    /* 2. Config SIRC = 8MHz */
//    SCG->SIRCCFG = SCG_SIRCCFG_RANGE(1); // High range = 8MHz
//    //SCG->SIRCDIV = SCG_SIRCDIV_SIRCDIV2(1);
//    /* 3. Enable SIRC */
//    SCG->SIRCCSR |= SCG_SIRCCSR_SIRCEN_MASK;
//    while (!(SCG->SIRCCSR & SCG_SIRCCSR_SIRCVLD_MASK));
//
//    /* 4. Chọn SIRC làm system clock */
//    SCG->RCCR =
//          SCG_RCCR_SCS(2)        /* SIRC */
//        | SCG_RCCR_DIVCORE(0)    /* /1 */
//        | SCG_RCCR_DIVBUS(1)     /* /2 */
//        | SCG_RCCR_DIVSLOW(3);   /* /4 */
//
//    /* 5. Enable clock cho PORTD */
//    PCC->PCCn[PCC_PORTD_INDEX] |= PCC_PCCn_CGC_MASK;
//}

void CLOCK_InitWithConfig(const clock_config_t *clockConfig, const peripheral_clock_config_t *peripheralConfig)
{
    CLOCK_InitSIRC(clockConfig);
    CLOCK_SetSystemClockDividers(clockConfig);
    if (peripheralConfig != NULL) {
        CLOCK_EnablePeripherals(peripheralConfig);
    }

}



void CLOCK_InitSIRC(const clock_config_t *config)
{

    SCG->SIRCCSR &= ~SCG_SIRCCSR_SIRCEN_MASK;
    while (SCG->SIRCCSR & SCG_SIRCCSR_SIRCVLD_MASK);


    SCG->SIRCCFG = SCG_SIRCCFG_RANGE(config->sircRange);


    SCG->SIRCCSR |= SCG_SIRCCSR_SIRCEN_MASK;
    while (!(SCG->SIRCCSR & SCG_SIRCCSR_SIRCVLD_MASK));
}

void CLOCK_SetSystemClockDividers(const clock_config_t *config)
{
    SCG->RCCR = SCG_RCCR_SCS(config->systemClockSrc)
              | SCG_RCCR_DIVCORE(config->coreDivider)
              | SCG_RCCR_DIVBUS(config->busDivider)
              | SCG_RCCR_DIVSLOW(config->slowDivider);
}

void CLOCK_EnablePeripherals(const peripheral_clock_config_t *config)
{
//    if (config->enablePortA) {
//        PCC->PCCn[PCC_PORTA_INDEX] |= PCC_PCCn_CGC_MASK;
//    }
//    if (config->enablePortB) {
//        PCC->PCCn[PCC_PORTB_INDEX] |= PCC_PCCn_CGC_MASK;
//    }
//    if (config->enablePortC) {
//        PCC->PCCn[PCC_PORTC_INDEX] |= PCC_PCCn_CGC_MASK;
//    }
    if (config->enablePortD) {
        PCC->PCCn[PCC_PORTD_INDEX] |= PCC_PCCn_CGC_MASK;
    }
//    if (config->enablePortE) {
//        PCC->PCCn[PCC_PORTE_INDEX] |= PCC_PCCn_CGC_MASK;
//    }
}


uint32_t CLOCK_GetCoreFreq(void)
{
    return g_coreClockHz;
}
