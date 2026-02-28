#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"
#include "led.h"
#include "exit.h"

/**
 * @brief       程序入口
 * @param       无
 * @retval      无
 */
void app_main(void)
{
    led_init();             /* 初始化LED */
    exit_init();            /* 初始化按键 */
    
    while(1) 
    {
        vTaskDelay(10);
    }
}
