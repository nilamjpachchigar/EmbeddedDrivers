# I2C Driver

This module provides a generic Inter-Integrated Circuit (I2C) communication interface.

## Features
- I2C initialization and configuration
- Master and slave operation
- Data transmission
- Data reception
- Device addressing
- Memory read and write
- Interrupt-based communication
- DMA-based communication
- Bus speed configuration

## Architecture
The generic I2C API is independent of MCU hardware.

MCU-specific implementations are maintained in the `Platforms` directory.

## Supported Platforms
- STM32F1 (planned)
- STM32F4 (planned)
- STM32G4 (planned)

## Status
Planned — driver implementation will be added later.
