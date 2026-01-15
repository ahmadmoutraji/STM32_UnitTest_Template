/**
  ******************************************************************************
  * @file           : app_led.h
  * @Author			: Ahmad
  * @Created on		: 01.06.2025
  ******************************************************************************
  */
#ifndef INC_APP_LED_H_
#define INC_APP_LED_H_

#include "stdbool.h"

typedef enum LED {
	LED1 = 1,
	LED2,
	LED3,
	LED4,
	LED_NUMBER_MAX
}LED;

typedef enum LedState {
	ON,
	OFF
}LedState;

void SetLED(LED led_nummer, bool state);
void ToggleLED(LED led_nummer);
void SetAllLed (bool state);

#endif /* INC_APP_LED_H_ */
