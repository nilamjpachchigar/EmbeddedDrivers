# PWM Driver

This module provides a generic Pulse Width Modulation (PWM) interface.

## Features
- PWM initialization and configuration
- PWM start and stop
- Frequency configuration
- Duty cycle configuration
- Multiple channel support
- Polarity configuration
- PWM output control

## Architecture
The generic PWM API is independent of MCU hardware.

MCU-specific implementations are maintained in the `Platforms` directory.

## Supported Platforms
- STM32F1 (planned)
- STM32F4 (planned)
- STM32G4 (planned)

## Status
Planned — driver implementation will be added later.
