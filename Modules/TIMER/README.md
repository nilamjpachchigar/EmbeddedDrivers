# TIMER Driver

This module provides a generic Timer interface for embedded microcontrollers.

## Features
- Timer initialization and configuration
- Start and stop timer
- Periodic timer operation
- One-shot timer operation
- Timer interrupt support
- Counter and prescaler configuration
- Delay and time measurement support

## Architecture
The generic Timer API is independent of MCU hardware.

MCU-specific implementations are maintained in the `Platforms` directory.

## Supported Platforms
- STM32F1 (planned)
- STM32F4 (planned)
- STM32G4 (planned)

## Status
Planned — driver implementation will be added later.
