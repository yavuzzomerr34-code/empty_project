#include "button.h"
#include <zephyr/drivers/gpio.h>
#include <zephyr/device.h>
#include <zephyr/logging/log.h>



LOG_MODULE_REGISTER(button);

#define BUTTON_NODE DT_ALIAS(sw0)

static const struct gpio_dt_spec button =
    GPIO_DT_SPEC_GET(BUTTON_NODE, gpios);

static struct gpio_callback button_cb_data;

void button_handler(const struct device *dev,
                    struct gpio_callback *cb,
                    uint32_t pins)
{
    LOG_INF("Button pressed!");
}

void button_init(void)
{
    gpio_pin_configure_dt(&button, GPIO_INPUT);
    gpio_pin_interrupt_configure_dt(&button,
                                    GPIO_INT_EDGE_TO_ACTIVE);

    gpio_init_callback(&button_cb_data,
                       button_handler,
                       BIT(button.pin));

    gpio_add_callback(button.port, &button_cb_data);
}