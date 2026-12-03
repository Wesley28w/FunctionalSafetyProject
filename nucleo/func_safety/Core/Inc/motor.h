#ifndef MOTOR_H
#define MOTOR_H

#include "stm32f4xx_hal.h"

typedef enum {
    CW = 0,
    CCW = 1
} Direction_t;

int enable_motor(Direction_t dir);
int disable_motor(void);

#endif