
#ifndef GPIO_H
#define GPIO_H

#include <stdint.h>

typedef enum
{
    GPIO_STATUS_OK = 0,
    GPIO_STATUS_ERROR,
    GPIO_STATUS_INVALID_PARAM
} GPIO_Status;

typedef enum
{
    GPIO_LOW = 0,
    GPIO_HIGH
} GPIO_State;

typedef enum
{
    GPIO_INPUT = 0,
    GPIO_OUTPUT
} GPIO_Mode;

typedef enum
{
    GPIO_PORT_A = 0,
    GPIO_PORT_B,
    GPIO_PORT_C,
    GPIO_PORT_D,
    GPIO_PORT_E,
    GPIO_PORT_F,
    GPIO_PORT_G,
    GPIO_PORT_H
} GPIO_Port;

typedef struct
{
    GPIO_Port port;
    uint16_t pin;
} GPIO_Pin;

typedef struct
{
    GPIO_Mode mode;
} GPIO_Config;

GPIO_Status GPIO_Init(GPIO_Pin pin, GPIO_Config *config);
GPIO_Status GPIO_Write(GPIO_Pin pin, GPIO_State state);
GPIO_Status GPIO_Read(GPIO_Pin pin, GPIO_State *state);

#endif
