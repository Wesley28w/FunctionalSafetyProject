#ifndef MOTOR_H
#define MOTOR_H

#include "stm32f4xx_hal.h"

typedef enum {
    CW = 0,
    CCW = 1
} Direction_t;

// for the XOR
#define GPIO_LOW_X GPIOA
#define GPIO_HIGH_X GPIOA
#define GPIO_HIGH_PIN GPIO_PIN_0
#define GPIO_LOW_PIN GPIO_PIN_1

// drive the motor direction
#define GPIO_DRIVE_ONE_X GPIOA
#define GPIO_DRIVE_TWO_X GPIOA
#define GPIO_DRIVE_ONE_PIN GPIO_PIN_2
#define GPIO_DRIVE_TWO_PIN GPIO_PIN_3

int enable_motor(Direction_t dir);
int disable_motor(void);

#endif