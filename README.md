# STM32WBA FreeRTOS LED and Button Demo

Application-level C sample for a NUCLEO-WBA25CE1 board. It demonstrates independent CMSIS-RTOS2 tasks and a button interrupt callback.

## Demo behavior

- Blue LED toggles every 100 ms.
- Green LED toggles every 250 ms.
- Pressing the B1 user button toggles the red LED.

## Files

- `bonustask.ioc` - STM32CubeMX configuration for the STM32WBA25CE1 target
- `Core/Src/main.c` - application entry point and button callback integration
- `Core/Src/app_tasks.c` - RTOS task definitions
- `Core/Inc/app_tasks.h` - application task interface

## Build and integration

The STM32 HAL, board-support package, CMSIS-RTOS2, and FreeRTOS generated/vendor sources are intentionally not copied into this repository. Open `bonustask.ioc` with STM32CubeMX or STM32CubeIDE, generate the project for the target board, then integrate the included application files with the generated project. Preserve the generated initialization and interrupt setup when regenerating code.

This repository is an application-code sample, not a standalone CubeIDE export. Hardware execution has not been re-tested as part of this publication.