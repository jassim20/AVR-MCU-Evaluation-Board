#include "button.h"
#include <stdint.h>
#include "../gpio/gpio.h"

#define BUTTON_DEBOUNCE_SAMPLES 20U

static bool stable_pressed;
static uint8_t different_samples;

void button_init(void)
{
    gpio_pb1_input_pullup();
    stable_pressed = false;
    different_samples = 0;
}

bool button_poll_press(void)
{
    bool pressed = !gpio_pb1_read();

    if (pressed == stable_pressed) {
        different_samples = 0;
        return false;
    }

    different_samples++;
    if (different_samples < BUTTON_DEBOUNCE_SAMPLES) {
        return false;
    }

    stable_pressed = pressed;
    different_samples = 0;
    return stable_pressed;
}
