#include "gpio_drv.h"
#include "S32K144_cs.h"

void GPIO_InitPin(uint8_t pin, gpio_dir_t dir)
{
    /* MUX = GPIO */
    PORTD->PCR[pin] = PORT_PCR_MUX(1);

    if (dir == GPIO_DIR_OUTPUT)
    {
        PTD->PDDR |= (1UL << pin);
    }
    else
    {
        PTD->PDDR &= ~(1UL << pin);
    }
}

//void GPIO_InitPin(const gpio_pin_config_t *config)
//{
//    /* MUX = GPIO */
//    PORTD->PCR[config->pin] = PORT_PCR_MUX(1);
//
//    if (config->direction == GPIO_DIR_OUTPUT)
//    {
//        PTD->PDDR |= (1UL << config->pin);
//    }
//    else
//    {
//        PTD->PDDR &= ~(1UL << config->pin);
//    }
//}

void GPIO_WritePin(uint8_t pin, bool value)
{
    if (value)
        PTD->PSOR = (1UL << pin);
    else
        PTD->PCOR = (1UL << pin);
}

void GPIO_TogglePin(uint8_t pin)
{
    PTD->PTOR = (1UL << pin);
}
