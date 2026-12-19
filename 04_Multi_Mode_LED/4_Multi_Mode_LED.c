
#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

#define LED GPIO_NUM_2
#define BUTTON GPIO_NUM_0

void app_main(void)
{
    gpio_reset_pin(LED);
    gpio_set_direction(BUTTON, GPIO_MODE_INPUT);
    gpio_set_direction(LED, GPIO_MODE_OUTPUT);

    int past_button_state = 1;
    int mode = 0;

    while (1)
    {
        int current_Button_state = gpio_get_level(BUTTON);

        if(past_button_state == 1 && current_Button_state == 0)
        {
         mode = (mode + 1) % 3 ;
         printf("Mode %d activated\n", mode);  
        }
        past_button_state = current_Button_state;

        if (mode == 0)
        {
            printf("LED is at OFF state\n");
            gpio_set_level(LED, 0);
        }
        else if (mode == 1)
        {
            printf("LED is at on state\n");
            gpio_set_level(LED, 1);
        }
        else if (mode == 2)
        {
            printf("LED is at blinking state\n");
            gpio_set_level(LED, 0);
            vTaskDelay(pdMS_TO_TICKS(500));

            gpio_set_level(LED, 1);
            vTaskDelay(pdMS_TO_TICKS(500));
        }
        vTaskDelay(pdMS_TO_TICKS(25));
    }
}