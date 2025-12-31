#include "led.h"
#include "S32K144_cs.h"
#include "gpio_drv.h"
#include "systick_drv.h"

#define LED_RED_PIN     15U   // PTD15
#define LED_GREEN_PIN   16U   // PTD16
#define LED_BLUE_PIN    0U    // PTD0

static volatile uint8_t s_pwm_cnt = 0;
static volatile uint8_t s_r = 0;
static volatile uint8_t s_g = 0;
static volatile uint8_t s_b = 0;
static app_led app_callback = 0;

void LED_Init(void)
{
    /* Init GPIO output */
     GPIO_InitPin(LED_RED_PIN, GPIO_DIR_OUTPUT);
	 GPIO_InitPin(LED_GREEN_PIN, GPIO_DIR_OUTPUT);
	 GPIO_InitPin(LED_BLUE_PIN, GPIO_DIR_OUTPUT);


    /* Turn off all LEDs  */
    GPIO_WritePin(LED_RED_PIN, true);
    GPIO_WritePin(LED_GREEN_PIN, true);
    GPIO_WritePin(LED_BLUE_PIN, true);
}

void App_led_Callback(app_led cb)
{
	app_callback = cb;

}

void LED_DeInit(void)
{
    GPIO_WritePin(LED_RED_PIN, true);
    GPIO_WritePin(LED_GREEN_PIN, true);
    GPIO_WritePin(LED_BLUE_PIN, true);
}


void LED_SetRGB(uint8_t r, uint8_t g, uint8_t b)
{
    s_r = r;
    s_g = g;
    s_b = b;
}


/* SysTick callback */
void LED_SysTickHandler(void)
{
    s_pwm_cnt++;   // 0 → 8-bit PWM

    /* RED */
    if (s_pwm_cnt < s_r)
        PTD->PCOR = (1U << LED_RED_PIN);   // ON
    else
        PTD->PSOR = (1U << LED_RED_PIN);   // OFF

    /* GREEN */
    if (s_pwm_cnt < s_g)
        PTD->PCOR = (1U << LED_GREEN_PIN);
    else
        PTD->PSOR = (1U << LED_GREEN_PIN);

    /* BLUE */
    if (s_pwm_cnt < s_b)
        PTD->PCOR = (1U << LED_BLUE_PIN);
    else
        PTD->PSOR = (1U << LED_BLUE_PIN);
}

//void App_Task_1ms(void)
//{
//    static uint32_t t = 0;
//    t++;
//
//    if (t == 1000)
//        LED_SetRGB(255, 0, 0);     // red
//    else if (t == 2000)
//        LED_SetRGB(0, 255, 0);     // green
//    else if (t == 3000)
//        LED_SetRGB(0, 0, 255);     // blue
//    else if (t == 4000)
//        t = 0;
//}
