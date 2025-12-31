/*File này được thiết kế ban đầu để dùng cấu hình Port và Gpio cho project
 * Tuy nhiên trong quá trình làm project người lập trình nhận thấy không cần
 * dùng các chân gpio khác của portD nên file này không được sử dụng
 * Mục đich sủ dụng của file này sẽ được dùng cho các project sau*/

#ifndef GPIO_CONFIG_H
#define GPIO_CONFIG_H

#include <stdint.h>
#include <stdbool.h>


typedef enum {
    GPIO_PORT_A = 0,
    GPIO_PORT_B = 1,
    GPIO_PORT_C = 2,
    GPIO_PORT_D = 3,
    GPIO_PORT_E = 4
} gpio_port_t;

typedef enum {
    GPIO_DIR_INPUT  = 0,
    GPIO_DIR_OUTPUT = 1
} gpio_dir_t;


typedef enum {
    GPIO_PULL_DISABLE = 0,
    GPIO_PULL_DOWN    = 1,
    GPIO_PULL_UP      = 2
} gpio_pull_t;


typedef struct {
    gpio_port_t      port;          /* Port selection */
    uint8_t          pin;           /* Pin number (0-31) */
    gpio_dir_t       direction;     /* Input or Output */
    gpio_pull_t      pull;          /* Pull-up/down configuration */
    bool             initialValue;  /* Initial output value  */
} gpio_pin_config_t;


typedef struct {
    gpio_port_t port;               /* Port selection */
    uint32_t    pinMask;            /* Bitmask of pins to configure */
    gpio_dir_t  direction;          /* Direction for all pins */
    gpio_pull_t pull;               /* Pull config for all pins */
    uint32_t    initialValue;       /* Initial values */
} gpio_multi_pin_config_t;



#endif
