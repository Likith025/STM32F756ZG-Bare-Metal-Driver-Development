# STM32F756ZG | Bare-Metal Driver Development

A collection of peripheral drivers developed from scratch for the **STM32F756ZG (ARM Cortex-M7)** using direct register-level programming.

This project focuses on understanding the internal working of STM32 peripherals by working directly with hardware registers, without relying on STM32 HAL or other peripheral abstraction libraries.

The drivers are developed using the STM32 reference manual, with an emphasis on modularity, hardware-level understanding and reusable embedded C code.

---

## Supported Peripherals

| Driver | Implementation | Description |
|---|---|---|
| RCC | Complete | Peripheral clock configuration |
| GPIO | Complete | Input, output and pin configuration |
| EXTI | Complete | External interrupt configuration and handling |
| NVIC | Complete | Interrupt enable, disable and priority configuration |
| USART | Complete | Polling and interrupt-based serial communication |
| TIM | Complete | General-purpose timer configuration |
| PWM | Complete | Timer-based PWM generation |
| IWDG | Complete | Independent watchdog configuration |
| Flash | Complete | Flash unlock, sector erase, status and programming operations |

---

## Technical Highlights

- **Register-Level Programming:** Direct access to memory-mapped peripheral registers.
- **Hardware Abstraction:** Modular driver architecture with separate source and header files.
- **Interrupt Handling:** Peripheral interrupt configuration and NVIC integration.
- **Serial Communication:** USART transmission and reception using polling and interrupt-based approaches.
- **Timer Configuration:** Prescaler, auto-reload and PWM configuration.
- **Flash Operations:** Low-level Flash memory access, sector erase and programming.
- **Watchdog:** Independent watchdog configuration for system monitoring.
- **Hardware Register Definitions:** Custom register structures and bit definitions based on the reference manual.

---

## Repository Structure

```text
.
├── driver/
│   ├── driver_src/       # Peripheral driver implementations
│   └── driver_inc/       # Driver headers and register definitions
├── bsp/                  # Board-specific configurations
├── Src/                  # Application code
└── Startup/              # Startup code and vector table
```

---

## Hardware Platform

| Component | Specification |
|---|---|
| Microcontroller | STM32F756ZG |
| Architecture | ARM Cortex-M7 |
| Development Board | STM32 Nucleo-144 |
| Maximum Core Frequency | 216 MHz |
| Programming Language | Embedded C |

---

## Development Environment

- **IDE:** STM32CubeIDE
- **Debugger:** ST-LINK
- **Reference:** STM32F7 Reference Manual (RM0385)
- **Hardware:** STM32 Nucleo-144

---

## Getting Started

Clone the repository:

```bash
git clone https://github.com/Likith025/STM32F756ZG-Bare-Metal-Driver-Development.git

cd STM32F756ZG-Bare-Metal-Driver-Development
```

Open the project in STM32CubeIDE, build the firmware and flash it to the STM32 Nucleo-144 board.

---

## References

- [STM32F7 Reference Manual – RM0385](https://www.st.com/resource/en/reference_manual/rm0385-stm32f75xxx-and-stm32f74xxx-advanced-armbased-32bit-mcus-stmicroelectronics.pdf)
- [STM32F756ZG Datasheet](https://www.st.com/en/microcontrollers-microprocessors/stm32f756zg.html)
- [ARM Cortex-M7 Technical Reference Manual](https://developer.arm.com/documentation/100166/latest/)
