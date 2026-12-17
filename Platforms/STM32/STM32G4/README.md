# STM32G4 Platform

This directory contains hardware-specific implementations of generic embedded drivers for STM32G4 microcontrollers.

## Driver Modules
- GPIO
- TIMER
- ADC
- DAC
- UART
- SPI
- I2C
- PWM
- WDT
- EXTI

## Dependencies
- STM32G4 CMSIS
- STM32G4 HAL or LL drivers

## Architecture
This platform implements the generic APIs defined in the Modules directory using STM32G4-specific hardware resources.

## Status
Platform structure created. Driver implementations will be added when required.
