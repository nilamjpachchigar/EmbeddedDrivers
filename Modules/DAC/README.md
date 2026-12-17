# DAC Driver

This module provides a generic Digital-to-Analog Converter (DAC) interface.

## Features
- DAC initialization and configuration
- DAC channel selection
- Analog output generation
- Output value configuration
- Output voltage control
- DMA-based output support
- Waveform generation support (where supported)

## Architecture
The generic DAC API is independent of MCU hardware.

MCU-specific implementations are maintained in the `Platforms` directory.

## Supported Platforms
- STM32F1 (planned)
- STM32F4 (planned)
- STM32G4 (planned)

## Status
Planned — driver implementation will be added later.
