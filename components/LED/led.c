#include "led.h"
#include "driver/gpio.h"

void led_init(void)
{
	esp_err_t error;
	gpio_config_t gpio_cfg = {
		.pin_bit_mask = (1ULL << GPIO_NUM_1), // Configure GPIO2
		.mode = GPIO_MODE_INPUT_OUTPUT,             // Set as output mode
		.pull_up_en = GPIO_PULLUP_ENABLE,    // enable pull-up
		.pull_down_en = GPIO_PULLDOWN_DISABLE,// Disable pull-down
		.intr_type = GPIO_INTR_DISABLE        // Disable interrupts
	};
	gpio_set_level(GPIO_NUM_1, 1); // Set GPIO2 to high level

	error = gpio_config(&gpio_cfg);
	if(error != ESP_OK)
	{
		printf("GPIO configuration failed with error code: %d\n", error);
	}

}

//gpio 反转函数
void led_toggle(void)
{
	int level = gpio_get_level(GPIO_NUM_1);
	gpio_set_level(GPIO_NUM_1, !level);
}

//gpio 反转函数
void gpio_toggle(gpio_num_t gpio_num)
{
	int level = gpio_get_level(gpio_num);
	gpio_set_level(gpio_num, !level);
}