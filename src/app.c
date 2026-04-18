#include "app.h"
#include "led.h"
#include "button.h"
#include "timer.h"

void app_init(void)
{
    led_init();
    button_init();
    timer_start();
}