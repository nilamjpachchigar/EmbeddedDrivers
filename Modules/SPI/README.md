# SPI Driver

This module provides a generic Serial Peripheral Interface (SPI) communication interface.

## Features
- SPI initialization and configuration
- Master and slave operation
- Data transmission
- Data reception
- Full-duplex communication
- Half-duplex communication (where supported)
- Clock polarity configuration
- Clock phase configuration
- Data size configuration
- DMA-based communication

## Architecture
The generic SPI API is independent of MCU hardware.

MCU-specific implementations are maintained in the `Platforms` directory.

## Supported Platforms
- STM32F1 (planned)
- STM32F4 (planned)
- STM32G4 (planned)

## Status
Planned — driver implementation will be added later.
