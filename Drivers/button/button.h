#ifndef BUTTON_H_
#define BUTTON_H_

#include <stdbool.h>

void button_init(void);

/* Call on each 1 ms tick. Returns true once per debounced press. */
bool button_poll_press(void);

#endif
