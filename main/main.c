#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"
#include "led.h"

void app_main(void)
{
	led_init();
	while(1)
	{
		gpio_toggle(GPIO_NUM_1);
		vTaskDelay(500);

	}
}

