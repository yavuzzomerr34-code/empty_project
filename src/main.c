#include <zephyr/kernel.h>
#include "app.h"

int main(void)
{
    app_init();

    while (1)
    {
        k_sleep(K_SECONDS(1));
    }
}