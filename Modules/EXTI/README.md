# EXTI Driver

This module provides a generic External Interrupt (EXTI) interface.

## Features
- External interrupt initialization
- Rising-edge detection
- Falling-edge detection
- Rising and falling-edge detection
- Interrupt enable and disable
- Interrupt callback support
- GPIO interrupt configuration

## Architecture
The generic EXTI API is independent of MCU hardware.

MCU-specific implementations are maintained in the `Platforms` directory.

## Supported Platforms
- STM32F1 (planned)
- STM32F4 (planned)
- STM32G4 (planned)

## Status
Planned — driver implementation will be added later.
