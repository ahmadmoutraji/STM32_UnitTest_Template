/**
  ******************************************************************************
  * @file           : mock.h
  * @Author			: Ahmad
  * @Created on		: 12.07.2025
  ******************************************************************************
  */

#ifndef INC_MOCKS_H_
#define INC_MOCKS_H_

#include "fff.h"
#include "stm32f4xx.h"
#include "stm32f469xx.h"

DECLARE_FAKE_VALUE_FUNC(GPIO_PinState,HAL_GPIO_ReadPin, GPIO_TypeDef*, uint16_t);
DECLARE_FAKE_VOID_FUNC(HAL_GPIO_WritePin, GPIO_TypeDef*, uint16_t, GPIO_PinState);
DECLARE_FAKE_VOID_FUNC(HAL_GPIO_TogglePin, GPIO_TypeDef*, uint16_t);

#define FFF_FAKES_LIST(FAKE)		\
		FAKE(HAL_GPIO_ReadPin)		\
		FAKE(HAL_GPIO_WritePin)		\
		FAKE(HAL_GPIO_TogglePin)

#endif /* INC_MOCKS_H_ */
