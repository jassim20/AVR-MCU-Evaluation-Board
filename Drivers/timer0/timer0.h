#ifndef TIMER0_H_
#define TIMER0_H_

#include <stdbool.h>

void timer0_init(void);
bool timer0_poll_overflow(void);

void timer0_init_1ms(void);
bool timer0_poll_tick(void);

#endif
