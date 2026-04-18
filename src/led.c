#include "led.h"
#include <zephyr/drivers/gpio.h>
#include <zephyr/device.h>


#define LED_NODE DT_ALIAS(led0)

static const struct gpio_dt_spec led = GPIO_DT_SPEC_GET(LED_NODE, gpios);

void led_init(void)
{
    gpio_pin_configure_dt(&led, GPIO_OUTPUT);
}

void led_toggle(void)
{
    gpio_pin_toggle_dt(&led);
}