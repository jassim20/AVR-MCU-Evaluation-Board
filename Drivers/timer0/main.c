#include <stdbool.h>
#include "../gpio/gpio.h"
#include "timer0.h"

int main(void)
{
    unsigned int overflows = 0;
    bool led_on = false;

    gpio_pb0_output();
    timer0_init();

    while (1) {
        if (timer0_poll_overflow()) {
            overflows++;

            if (overflows == 8U) {
                overflows = 0;
                led_on = !led_on;
                gpio_pb0_write(led_on);
            }
        }
    }
}
