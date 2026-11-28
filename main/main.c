#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_system.h"
#include "led.h"
#include "lcd.h"


i2c_obj_t i2c0_master;

/**
 * @brief       程序入口
 * @param       无
 * @retval      无
 */
void app_main(void)
{
    uint8_t x = 0;

    led_init();                         /* 初始化LED */
    i2c0_master = iic_init(I2C_NUM_0);  /* 初始化IIC0 */
    spi2_init();                        /* 初始化SPI2 */
    xl9555_init(i2c0_master);           /* IO扩展芯片初始化 */
    lcd_init();                         /* 初始化LCD */

	lcd_clear(WHITE);
	lcd_show_char(10, 10, 'A', 16, 0, BLUE);
	lcd_show_string(10, 30, 200, 32, 32, "Hello World!", RED);
	lcd_show_num(10, 70, 1234567890, 10, 24, GREEN);
	lcd_show_hex(10, 130, 0xABCD1234, 8, 24, BLUE);
	lcd_show_float(10, 160, 123.456, 6, 3, 24, RED);
    while (1)
    {


    }
}
