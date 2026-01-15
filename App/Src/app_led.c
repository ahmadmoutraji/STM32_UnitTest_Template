/**
  ******************************************************************************
  * @file           : app_gpio.c
  * @Author			: Ahmad
  * @Created on		: 01.06.2025
  ******************************************************************************
  */
#include "main.h"
#include "app_led.h"

typedef struct LEDConfig {
	GPIO_TypeDef* ports[LED_NUMBER_MAX];
	uint16_t pins[LED_NUMBER_MAX];
}LEDConfig;

LEDConfig LedConfig = {
		.ports[0] = LED1_GPIO_Port,
		.pins[0] = LED1_Pin,
		.ports[1] = LED2_GPIO_Port,
		.pins[1] = LED2_Pin,
		.ports[2] = LED3_GPIO_Port,
		.pins[2] = LED3_Pin,
		.ports[3] = LED4_GPIO_Port,
		.pins[3] = LED4_Pin,
};

/**
 * @brief  Set the state of a specific LED.
 * @param  led_nummer LED identifier (1-based).
 * @param  state State to set (true = ON, false = OFF).
 */
void SetLED(LED led_nummer, bool state) {
	HAL_GPIO_WritePin(LedConfig.ports[led_nummer-1], LedConfig.pins[led_nummer-1], state);
}

/**
 * @brief  Toggle the state of a specific LED.
 * @param  led_nummer LED identifier (1-based).
 */
void ToggleLED(LED led_nummer) {
	HAL_GPIO_TogglePin(LedConfig.ports[led_nummer-1], LedConfig.pins[led_nummer-1]);
}

/**
 * @brief  Set the state of all LEDs.
 * @param  state State to set (true = ON, false = OFF).
 */
void SetAllLed (bool state) {
	for (int i=0 ; i < LED_NUMBER_MAX-1 ; i++) {
		HAL_GPIO_WritePin(LedConfig.ports[i], LedConfig.pins[i], state);
	}
}


