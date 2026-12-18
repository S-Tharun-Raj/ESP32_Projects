#include<stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

#define SWITCH GPIO_NUM_0
#define LED GPIO_NUM_2

void app_main(void){

    gpio_reset_pin(LED);
    gpio_set_direction(SWITCH, GPIO_MODE_INPUT);
    gpio_set_direction(LED, GPIO_MODE_OUTPUT);

    int  led_state = 0;
    int  last_B = 1;

    while (1)
    {
        int current_B = gpio_get_level(SWITCH);

        if ( last_B== 1 && current_B== 0)
        {
            if(led_state == 0)
            {
                printf("LED turn ON\n");
                gpio_set_level(LED, 1);
                led_state = 1;
            }
            else
            {
                printf("LED turn OFF\n");
                gpio_set_level(LED, 0);
                led_state = 0;
            }
        }
        last_B=current_B;
        vTaskDelay(pdMS_TO_TICKS(25));
    }
}
