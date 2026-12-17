# ESP32 Platform Support

This directory contains hardware-specific driver implementations for ESP32 microcontroller platforms.

The goal is to provide a common hardware-independent API across supported microcontroller families while keeping ESP32-specific hardware implementations separate.

## Supported ESP32 Variants

| Variant | Status |
|---|---|
| ESP32 | Planned |
| ESP32-S2 | Planned |
| ESP32-S3 | Planned |
| ESP32-C3 | Planned |
| ESP32-C6 | Planned |
| ESP32-H2 | Planned |

## Supported Driver Modules

- GPIO
- TIMER
- PWM
- ADC
- DAC (where supported by hardware)
- UART
- SPI
- I2C
- WDT
- EXTI / Interrupts

## Directory Structure

```text
ESP32/
├── ESP32/
├── ESP32-S2/
├── ESP32-S3/
├── ESP32-C3/
├── ESP32-C6/
├── ESP32-H2/
└── README.md
```

Each variant directory will contain the hardware-specific implementation of the common driver APIs.

## Development Environment

ESP32 implementations will primarily use the Espressif IoT Development Framework (ESP-IDF).

## Design Goals

- Maintain common APIs across supported MCU platforms.
- Keep hardware-specific code separate from generic driver interfaces.
- Support modular driver selection.
- Compile only the driver modules required by an application.
- Make drivers reusable across different projects and ESP32 variants.

## Status

Platform structure planned. Driver implementations will be added and tested progressively.
