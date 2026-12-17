
#ifndef STM32F4_GPIO_H
#define STM32F4_GPIO_H

#include "gpio.h"
#include "stm32f4xx_hal.h"

/* Convert generic GPIO port to STM32F4 port */
GPIO_TypeDef *STM32F4_GPIO_GetPort(GPIO_Port port);

/* Convert generic pin number (0–15) to STM32F4 pin mask */
uint16_t STM32F4_GPIO_GetPin(uint16_t pin);

#endif /* STM32F4_GPIO_H */
