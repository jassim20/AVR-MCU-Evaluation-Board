#include "gpio.h"
#include <avr/io.h>

void gpio_pb0_output(void)
{
	PORTB &= ~(1U << PORTB0);
	DDRB  |=  (1U << DDB0);
}

void gpio_pb0_write(bool high)
{
	if (high) {
		PORTB |= (1U << PORTB0);
		} else {
		PORTB &= ~(1U << PORTB0);
	}
}

void gpio_pb1_input_pullup(void)
{
	DDRB  &= ~(1U << DDB1);
	PORTB |=  (1U << PORTB1);
}

bool gpio_pb1_read(void)
{
	return (PINB & (1U << PINB1)) != 0;
}