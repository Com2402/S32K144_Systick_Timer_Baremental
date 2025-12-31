/*File này dùng để mô phỏng cách wrap lớp driver tức file này tương tự hw_access_layer
 * S32k144 có nhiều lựa chọn clock tuy nhiên ở project này lập trình viên chỉ chọn clock SIRC
 * vì vậy việc cấu hình từ người dùng sẽ chỉ xoay quanh SIRC*/

#ifndef CLOCK_CONFIG_H
#define CLOCK_CONFIG_H

#include <stdint.h>

typedef enum {
    CLOCK_SRC_SIRC = 2,
    CLOCK_SRC_FIRC = 3,
    CLOCK_SRC_SOSC = 1,
    CLOCK_SRC_SPLL = 6
} clock_source_t;

typedef enum {
    SIRC_RANGE_LOW  = 0,  // 2MHz
    SIRC_RANGE_HIGH = 1   // 8MHz
} sirc_range_t;

typedef enum {
    CLOCK_DIV_1  = 0,
    CLOCK_DIV_2  = 1,
    CLOCK_DIV_3  = 2,
    CLOCK_DIV_4  = 3,
    CLOCK_DIV_5  = 4,
    CLOCK_DIV_6  = 5,
    CLOCK_DIV_7  = 6,
    CLOCK_DIV_8  = 7,
    CLOCK_DIV_16 = 15
} clock_divider_t;

/* Clock Config */
typedef struct {
    clock_source_t  systemClockSrc;
    sirc_range_t    sircRange;
    clock_divider_t coreDivider;
    clock_divider_t busDivider;
    clock_divider_t slowDivider;
} clock_config_t;

/* Peripheral Clock Config*/
typedef struct {
    uint8_t enablePortA : 1; // mang tính tượng trưng
    uint8_t enablePortB : 1; // mang tính tượng trưng
    uint8_t enablePortC : 1; // mang tính tượng trưng
    uint8_t enablePortD : 1; // project cần dùng
    uint8_t enablePortE : 1; // mang tính tượng trưng
    uint8_t reserved    : 3; // mang tính tượng trưng
} peripheral_clock_config_t;



#endif
