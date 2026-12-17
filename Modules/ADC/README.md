# ADC Driver

This module provides a generic Analog-to-Digital Converter (ADC) interface.

## Features
- ADC initialization and configuration
- Analog channel selection
- Single conversion
- Continuous conversion
- Polling-based conversion
- Interrupt-based conversion
- DMA-based conversion
- Resolution configuration
- Analog value reading

## Architecture
The generic ADC API is independent of MCU hardware.

MCU-specific implementations are maintained in the `Platforms` directory.

## Supported Platforms
- STM32F1 (planned)
- STM32F4 (planned)
- STM32G4 (planned)

## Status
Planned — driver implementation will be added later.
