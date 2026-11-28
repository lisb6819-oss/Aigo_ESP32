#include "key.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

void key_init(void)
{
	gpio_config_t gpio_cfg;
	gpio_cfg.intr_type = GPIO_INTR_DISABLE;
	gpio_cfg.mode = GPIO_MODE_INPUT;
	gpio_cfg.pin_bit_mask = (1ULL << GPIO_NUM_0);
	gpio_cfg.pull_down_en = 0;
	gpio_cfg.pull_up_en = 1;

	gpio_config(&gpio_cfg);
}

uint8_t key_scan(void)
{
	uint8_t key_num = 0;
	if(gpio_get_level(GPIO_NUM_0) == 0)
	{
		vTaskDelay(10);
		if(gpio_get_level(GPIO_NUM_0) == 0)
		{
			while(gpio_get_level(GPIO_NUM_0) == 0);
			key_num = BOOT;
		}
	}
	return key_num;
}