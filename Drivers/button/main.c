#include <stdbool.h>
#include "button.h"
#include "../gpio/gpio.h"
#include "../timer0/timer0.h"

int main(void)
{
    bool led_on = false;

    gpio_pb0_output();
    button_init();
    timer0_init_1ms();

    while (1) {
        if (timer0_poll_tick() && button_poll_press()) {
            led_on = !led_on;
            gpio_pb0_write(led_on);
        }
    }
}
