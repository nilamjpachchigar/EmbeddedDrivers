# WDT Driver

This module provides a generic Watchdog Timer (WDT) interface.

## Features
- Watchdog initialization and configuration
- Watchdog start
- Watchdog refresh or reload
- Timeout configuration
- Reset detection
- Independent watchdog support
- Window watchdog support (where available)

## Architecture
The generic WDT API is independent of MCU hardware.

MCU-specific implementations are maintained in the `Platforms` directory.

## Supported Platforms
- STM32F1 (planned)
- STM32F4 (planned)
- STM32G4 (planned)

## Status
Planned — driver implementation will be added later.
