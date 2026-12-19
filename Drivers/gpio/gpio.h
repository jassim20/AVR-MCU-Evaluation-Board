/*
 * gpio.h
 *
 * Created: 12/1/2026 11:42:11 PM
 *  Author: LOQ
 */ 
#ifndef GPIO_H_
#define GPIO_H_

#include <stdbool.h>

void gpio_pb0_output(void);
void gpio_pb0_write(bool high);
void gpio_pb1_input_pullup(void);
bool gpio_pb1_read(void);

#endif