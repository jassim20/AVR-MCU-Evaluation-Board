#include "gpio.h"

int main(void)
{
	gpio_pb0_output();
	gpio_pb1_input_pullup();

	while (1) {
		bool pressed = !gpio_pb1_read();
		gpio_pb0_write(pressed);
	}
}