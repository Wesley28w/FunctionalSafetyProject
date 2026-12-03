#include "motor.h"
#include "stm32f4xx_hal.h"
#include <stdio.h>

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

int enable_motor(Direction_t dir) {
    printf("Enabling Motor");
    
    // Enable the XOR 
    HAL_GPIO_WritePin(GPIO_HIGH_X, GPIO_HIGH_PIN, GPIO_PIN_SET);
    HAL_GPIO_WritePin(GPIO_LOW_X, GPIO_LOW_PIN, GPIO_PIN_RESET);

    // the XOR and an AND gate permit the power
    if (dir) { // 0 = clockwise, 1 = counter-clockwise
        HAL_GPIO_WritePin(GPIO_DRIVE_ONE_X, GPIO_DRIVE_ONE_PIN, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIO_DRIVE_TWO_X, GPIO_DRIVE_TWO_PIN, GPIO_PIN_RESET);

    } else {
        HAL_GPIO_WritePin(GPIO_DRIVE_ONE_X, GPIO_DRIVE_ONE_PIN, GPIO_PIN_RESET);
        HAL_GPIO_WritePin(GPIO_DRIVE_TWO_X, GPIO_DRIVE_TWO_PIN, GPIO_PIN_SET);
    }

    // run PWM on the other pin

    return 1;
}

int disable_motor(void) {
    printf("Disable Motor");
    
    // make XOR gate none
    HAL_GPIO_WritePin(GPIO_HIGH_X, GPIO_HIGH_PIN, GPIO_PIN_RESET);
    HAL_GPIO_WritePin(GPIO_LOW_X, GPIO_LOW_PIN, GPIO_PIN_RESET);

    // turn off motor driving itself
    HAL_GPIO_WritePin(GPIO_DRIVE_ONE_X, GPIO_DRIVE_ONE_PIN, GPIO_PIN_RESET);
    HAL_GPIO_WritePin(GPIO_DRIVE_TWO_X, GPIO_DRIVE_TWO_PIN, GPIO_PIN_RESET);

    // turn off PWM on the pin

    return 1;
}