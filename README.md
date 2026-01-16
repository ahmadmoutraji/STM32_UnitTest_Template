# STM32 Unit Test Template

Template project for unit testing STM32 firmware. Generated and maintained with STM32CubeMX and STM32CubeIDE, and set up to build both application firmware and unit tests.

## Tool Versions

- STM32CubeMX: 6.16.1
- STM32CubeIDE: 2.0.0
- GNU Tools for STM32: 13.3.rel1

## Project Layout

- `App/`: Application code (entry points, business logic)
- `Core/`: Startup code, interrupt handlers, HAL init
- `Drivers/`: STM32 HAL/LL drivers
- `Middlewares/`: Middleware components
- `UnitTests/`: Unit test sources, startup, and linker script
- `UnitTestBuild/`: Unit test build output
- `Unity/`: Unity test framework
- `Tools/`: Supporting tools (e.g., emulation utilities)

## Getting Started (UnitTestBuild)

1. Import the project into STM32CubeIDE.
2. Select the `UnitTestBuild` configuration in STM32CubeIDE.
3. Build the project 

## Unit Tests

Add or update tests under `UnitTests/Src` and headers in `UnitTests/Inc`. Use Unity conventions for test cases and assertions.
