# UART Driver

This module provides a generic UART (Universal Asynchronous Receiver/Transmitter) communication interface.

## Features
- UART initialization and configuration
- Baud rate configuration
- Data transmission
- Data reception
- Polling-based communication
- Interrupt-based communication
- DMA-based communication
- Parity configuration
- Stop bit configuration
- Data bit configuration

## Architecture
The generic UART API is independent of MCU hardware.

MCU-specific implementations are maintained in the `Platforms` directory.

## Supported Platforms
- STM32F1 (planned)
- STM32F4 (planned)
- STM32G4 (planned)

## Status
Planned — driver implementation will be added later.
