#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_system.h"
#include "led.h"
#include "lcd.h"
#include "gptim.h"


i2c_obj_t i2c0_master;


void app_main(void)
{
	uint16_t lcd_cnt = 0;

    led_init();                         /* 初始化LED */
    i2c0_master = iic_init(I2C_NUM_0);  /* 初始化IIC0 */
    spi2_init();                        /* 初始化SPI2 */
    xl9555_init(i2c0_master);           /* IO扩展芯片初始化 */
    lcd_init();                         /* 初始化LCD */
    gptimer_init();                     /* 初始化GPTimer */
	lcd_clear(WHITE);
	lcd_show_string(10,10,80,16,16,"CNT:",GREEN);

    while (1)
    {
		if(flag_timer)
		{
			lcd_cnt++;
			lcd_show_num(100,10,lcd_cnt,5,16,GREEN);
			led_toggle();
			flag_timer = 0;
		}
		vTaskDelay(10);

    }
}
