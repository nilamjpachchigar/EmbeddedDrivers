# Embedded Drivers Library

A modular, reusable and hardware-independent embedded drivers library designed to support multiple microcontroller platforms.

## Overview

The Embedded Drivers Library provides a common API for different peripheral modules while keeping hardware-specific implementations separate for each microcontroller platform.

The library is designed to be:
- Modular and scalable
- Hardware-independent at the API level
- Portable across supported MCU families
- Configurable for individual applications
- Easy to integrate into embedded projects

## Repository Architecture

```text
EmbeddedDrivers/
├── Modules/
│   ├── GPIO/
│   ├── TIMER/
│   ├── ADC/
│   ├── DAC/
│   ├── UART/
│   ├── SPI/
│   ├── I2C/
│   ├── PWM/
│   ├── WDT/
│   └── EXTI/
│
├── Platforms/
│   └── STM32/
│       ├── STM32F1/
│       ├── STM32F4/
│       ├── STM32G4/
│       └── STM32H7/
│
├── Common/
├── Config/
├── Examples/
└── Documentation/
```

## Available Driver Modules

| Module | Description |
|---|---|
| GPIO | General Purpose Input/Output |
| TIMER | Hardware timer and counter |
| ADC | Analog-to-Digital Converter |
| DAC | Digital-to-Analog Converter |
| UART | Serial communication |
| SPI | Serial Peripheral Interface |
| I2C | Inter-Integrated Circuit |
| PWM | Pulse Width Modulation |
| WDT | Watchdog Timer |
| EXTI | External Interrupt |

## Supported Platforms

### STM32
- STM32F1 — Planned
- STM32F4 — Planned
- STM32G4 — Planned
- STM32H7 — Planned

Additional MCU platforms may be added in the future.

## Design Architecture

The library follows a layered architecture:

1. Application Layer — User application code.
2. Generic Driver Layer — Common APIs for peripheral modules.
3. Platform Layer — MCU-specific hardware implementations.
4. Hardware Layer — MCU peripherals and registers.

## Selective Module Integration

Applications only need to include the driver modules they require.

For example:
- GPIO application: GPIO only.
- Sensor application: GPIO, ADC and I2C.
- Motor control application: GPIO, TIMER, PWM and ADC.

Unused modules do not need to be included in the application build.

## Integration

The library is intended to be integrated into embedded projects as source code or through Git submodules.

STM32CubeIDE support is planned for STM32 platforms.

## Development Status

The repository structure has been created. Driver APIs, platform backends, examples and documentation will be implemented progressively.

## Future Roadmap

- [ ] Define common driver data types and error codes.
- [ ] Design hardware-independent GPIO API.
- [ ] Implement STM32F4 GPIO backend.
- [ ] Add STM32F1, G4 and H7 support.
- [ ] Develop TIMER, ADC and DAC drivers.
- [ ] Develop UART, SPI and I2C drivers.
- [ ] Add examples and integration documentation.
- [ ] Add automated build and testing.

## License

License to be decided.

## Author

Embedded Drivers Library Project
