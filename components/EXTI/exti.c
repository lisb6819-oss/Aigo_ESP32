#include "exti.h"
#include "driver/gpio.h"
#include "led.h"

void exti_isr_handler(void* arg)
{
	led_toggle();
}

void exti_init(void)
{
	esp_err_t error;
	gpio_config_t gpio_cfg = {
		.pin_bit_mask = (1ULL << GPIO_NUM_0), // Configure GPIO0
		.mode = GPIO_MODE_INPUT,             // Set as input mode
		.pull_up_en = GPIO_PULLUP_ENABLE,    // enable pull-up
		.pull_down_en = GPIO_PULLDOWN_DISABLE,// Disable pull-down
		.intr_type = GPIO_INTR_NEGEDGE        // Enable falling edge interrupt
	};

	error = gpio_config(&gpio_cfg);
	if(error != ESP_OK)
	{
		printf("GPIO configuration failed with error code: %d\n", error);
	}

	gpio_install_isr_service(0); // Install ISR service with default configuration
	gpio_isr_handler_add(GPIO_NUM_0, exti_isr_handler, NULL); // Add ISR handler for GPIO0
	gpio_intr_enable(GPIO_NUM_0); // Enable interrupt for GPIO0
}