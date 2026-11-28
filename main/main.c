#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"
#include "led.h"
#include "key.h"

void app_main(void)
{
	uint8_t key_num = 0;
	led_init();
	key_init();
	while(1)
	{
		key_num = key_scan();
		if(key_num == BOOT)
		{
			led_toggle();
		}
		vTaskDelay(10);

	}
}

