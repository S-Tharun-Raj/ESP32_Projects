
#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

#define BOOT GPIO_NUM_0
#define LED GPIO_NUM_2

void app_main(void)
{
    gpio_reset_pin(LED);
    gpio_set_direction(BOOT, GPIO_MODE_INPUT);
    gpio_set_direction(LED, GPIO_MODE_OUTPUT);

    printf("Press BOOT button to turn on the LED\n");
    while(1)
    {
        int state = gpio_get_level(BOOT);
        if(state == 0)
        {
            gpio_set_level(LED, 1);
            vTaskDelay(pdMS_TO_TICKS(100));
        }
        else
        {
            gpio_set_level(LED, 0);
            vTaskDelay(pdMS_TO_TICKS(100));
        }
    } 
}
