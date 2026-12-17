
#ifndef GPIO_H
#define GPIO_H

#include <stdint.h>

/* GPIO driver status */
typedef enum
{
    GPIO_STATUS_OK = 0,
    GPIO_STATUS_ERROR,
    GPIO_STATUS_INVALID_PARAM
} GPIO_Status;

/* GPIO pin state */
typedef enum
{
    GPIO_LOW = 0,
    GPIO_HIGH
} GPIO_State;

/* GPIO pin direction */
typedef enum
{
    GPIO_INPUT = 0,
    GPIO_OUTPUT
} GPIO_Mode;

/* GPIO pin configuration */
typedef struct
{
    GPIO_Mode mode;
} GPIO_Config;

#endif /* GPIO_H */
