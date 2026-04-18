#include "timer.h"

#include <zephyr/kernel.h>
#include "led.h"

static void timer_handler(struct k_timer *timer_id)
{
    led_toggle();
}

K_TIMER_DEFINE(my_timer, timer_handler, NULL);

void timer_start(void)
{
    k_timer_start(&my_timer, K_MSEC(200), K_MSEC(200));
}