/**
  ******************************************************************************
  * @file           : mock.c
  * @Author			: Ahmad
  * @Created on		: 15.07.2025
  ******************************************************************************
  */
#include "mocks.h"

DEFINE_FFF_GLOBALS;

// mock functions for stm32f4xx_hal_gpio.c
DEFINE_FAKE_VALUE_FUNC(GPIO_PinState,HAL_GPIO_ReadPin, GPIO_TypeDef*, uint16_t);
DEFINE_FAKE_VOID_FUNC(HAL_GPIO_WritePin, GPIO_TypeDef*, uint16_t, GPIO_PinState);
DEFINE_FAKE_VOID_FUNC(HAL_GPIO_TogglePin, GPIO_TypeDef*, uint16_t);
