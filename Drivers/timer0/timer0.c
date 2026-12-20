#include "timer0.h"
#include <avr/io.h>

void timer0_init(void)
{
	TCNT0 = 0;
	TIFR = (1U << TOV0);
	TCCR0 = (1U << CS02) | (1U << CS00);
}

bool timer0_poll_overflow(void)
{
	if (TIFR & (1U << TOV0)) {
		TIFR = (1U << TOV0);
		return true;
	}

	return false;
}
void timer0_init_1ms(void)
{
	TCCR0 = 0;
	TCNT0 = 0;
	OCR0 = 124;
	TIFR = (1U << OCF0);
	TCCR0 = (1U << WGM01) | (1U << CS01);
}

bool timer0_poll_tick(void)
{
	if (TIFR & (1U << OCF0)) {
		TIFR = (1U << OCF0);
		return true;
	}

	return false;
}