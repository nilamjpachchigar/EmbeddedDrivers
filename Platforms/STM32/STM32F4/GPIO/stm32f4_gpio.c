#include <stddef.h>
#include "stm32f4_gpio.h"

/* Convert generic GPIO port to STM32 hardware port */
GPIO_TypeDef *STM32F4_GPIO_GetPort(GPIO_Port port)
{
    switch (port)
    {
        case GPIO_PORT_A: return GPIOA;
        case GPIO_PORT_B: return GPIOB;
        case GPIO_PORT_C: return GPIOC;
        case GPIO_PORT_D: return GPIOD;
        case GPIO_PORT_E: return GPIOE;
        case GPIO_PORT_F: return GPIOF;
        case GPIO_PORT_G: return GPIOG;
        case GPIO_PORT_H: return GPIOH;
        default: return NULL;
    }
}

/* Convert pin number (0–15) to STM32 HAL pin mask */
uint16_t STM32F4_GPIO_GetPin(uint16_t pin)
{
    if (pin > 15U)
    {
        return 0U;
    }

    return (uint16_t)(1U << pin);
}

/* Enable clock for selected GPIO port */
static void GPIO_EnableClock(GPIO_Port port)
{
    switch (port)
    {
        case GPIO_PORT_A: __HAL_RCC_GPIOA_CLK_ENABLE(); break;
        case GPIO_PORT_B: __HAL_RCC_GPIOB_CLK_ENABLE(); break;
        case GPIO_PORT_C: __HAL_RCC_GPIOC_CLK_ENABLE(); break;
        case GPIO_PORT_D: __HAL_RCC_GPIOD_CLK_ENABLE(); break;
        case GPIO_PORT_E: __HAL_RCC_GPIOE_CLK_ENABLE(); break;
        case GPIO_PORT_F: __HAL_RCC_GPIOF_CLK_ENABLE(); break;
        case GPIO_PORT_G: __HAL_RCC_GPIOG_CLK_ENABLE(); break;
        case GPIO_PORT_H: __HAL_RCC_GPIOH_CLK_ENABLE(); break;
        default: break;
    }
}

/* Initialize GPIO pin */
GPIO_Status GPIO_Init(GPIO_Pin pin, GPIO_Config *config)
{
    GPIO_TypeDef *gpioPort;
    GPIO_InitTypeDef gpioInit = {0};

    if (config == NULL || pin.pin > 15U)
    {
        return GPIO_STATUS_INVALID_PARAM;
    }

    gpioPort = STM32F4_GPIO_GetPort(pin.port);

    if (gpioPort == NULL)
    {
        return GPIO_STATUS_INVALID_PARAM;
    }

    GPIO_EnableClock(pin.port);

    if (config->mode == GPIO_INPUT)
    {
        gpioInit.Mode = GPIO_MODE_INPUT;
    }
    else if (config->mode == GPIO_OUTPUT)
    {
        gpioInit.Mode = GPIO_MODE_OUTPUT_PP;
    }
    else
    {
        return GPIO_STATUS_INVALID_PARAM;
    }

    gpioInit.Pin = STM32F4_GPIO_GetPin(pin.pin);
    gpioInit.Pull = GPIO_NOPULL;
    gpioInit.Speed = GPIO_SPEED_FREQ_LOW;

    HAL_GPIO_Init(gpioPort, &gpioInit);

    return GPIO_STATUS_OK;
}

/* Write GPIO output */
GPIO_Status GPIO_Write(GPIO_Pin pin, GPIO_State state)
{
    GPIO_TypeDef *gpioPort;

    if (pin.pin > 15U ||
        (state != GPIO_LOW && state != GPIO_HIGH))
    {
        return GPIO_STATUS_INVALID_PARAM;
    }

    gpioPort = STM32F4_GPIO_GetPort(pin.port);

    if (gpioPort == NULL)
    {
        return GPIO_STATUS_INVALID_PARAM;
    }

    HAL_GPIO_WritePin(
        gpioPort,
        STM32F4_GPIO_GetPin(pin.pin),
        (GPIO_PinState)state
    );

    return GPIO_STATUS_OK;
}

/* Read GPIO input */
GPIO_Status GPIO_Read(GPIO_Pin pin, GPIO_State *state)
{
    GPIO_TypeDef *gpioPort;
    GPIO_PinState pinState;

    if (state == NULL || pin.pin > 15U)
    {
        return GPIO_STATUS_INVALID_PARAM;
    }

    gpioPort = STM32F4_GPIO_GetPort(pin.port);

    if (gpioPort == NULL)
    {
        return GPIO_STATUS_INVALID_PARAM;
    }

    pinState = HAL_GPIO_ReadPin(
        gpioPort,
        STM32F4_GPIO_GetPin(pin.pin)
    );

    *state = (GPIO_State)pinState;

    return GPIO_STATUS_OK;
}
