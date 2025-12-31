#ifndef GPIO_DRV_H
#define GPIO_DRV_H

#include <stdint.h>
#include <stdbool.h>
//#include "../config/gpio_config.h"
typedef enum {
    GPIO_DIR_INPUT = 0,
    GPIO_DIR_OUTPUT
} gpio_dir_t;

void GPIO_InitPin(uint8_t pin, gpio_dir_t dir);
void GPIO_WritePin(uint8_t pin, bool value);
void GPIO_TogglePin(uint8_t pin);

#endif
