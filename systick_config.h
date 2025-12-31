/*File này là wrap lớp driver cho người dùng tự cấu hình Systick ở hàm main*/

#ifndef SYSTICK_CONFIG_H
#define SYSTICK_CONFIG_H
#include <stdbool.h>
#include <stdint.h>
typedef enum {
    SYSTICK_CLK_CORE = 1,
    SYSTICK_CLK_EXTERNAL = 0
} systick_clk_src_t;

typedef struct {
    uint32_t tick_hz;          // tần số tick (Hz)
    systick_clk_src_t clkSrc;  // nguồn clock
    bool enableInterrupt;      // có bật IRQ không
    bool enable;               // enable counter
} SysTick_Config_t;


#endif
