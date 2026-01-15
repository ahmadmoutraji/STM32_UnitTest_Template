/**
  ******************************************************************************
  * @file           : testAppLed.c
  * @Author			: Ahmad
  * @Created on		: 12.07.2025
  ******************************************************************************
  */
#include <stdbool.h>

#include "main.h"
#include "app_led.h"
#include "unity.h"
#include "mocks.h"


void Test_SetLED_OnOff(void) {

	SetLED(LED1,ON);
	TEST_ASSERT_EQUAL(LED1_GPIO_Port, HAL_GPIO_WritePin_fake.arg0_val);
	TEST_ASSERT_EQUAL(LED1_Pin, HAL_GPIO_WritePin_fake.arg1_val);
	TEST_ASSERT_EQUAL(ON, HAL_GPIO_WritePin_fake.arg2_val);
	TEST_ASSERT_EQUAL(1, HAL_GPIO_WritePin_fake.call_count);

	SetLED(LED1,OFF);
	TEST_ASSERT_EQUAL(LED1_GPIO_Port, HAL_GPIO_WritePin_fake.arg0_val);
	TEST_ASSERT_EQUAL(LED1_Pin, HAL_GPIO_WritePin_fake.arg1_val);
	TEST_ASSERT_EQUAL(OFF, HAL_GPIO_WritePin_fake.arg2_val);
	TEST_ASSERT_EQUAL(2, HAL_GPIO_WritePin_fake.call_count);

	SetLED(LED2,ON);
	TEST_ASSERT_EQUAL(LED2_GPIO_Port, HAL_GPIO_WritePin_fake.arg0_val);
	TEST_ASSERT_EQUAL(LED2_Pin, HAL_GPIO_WritePin_fake.arg1_val);
	TEST_ASSERT_EQUAL(ON, HAL_GPIO_WritePin_fake.arg2_val);
	TEST_ASSERT_EQUAL(3, HAL_GPIO_WritePin_fake.call_count);

	SetLED(LED2,OFF);
	TEST_ASSERT_EQUAL(LED2_GPIO_Port, HAL_GPIO_WritePin_fake.arg0_val);
	TEST_ASSERT_EQUAL(LED2_Pin, HAL_GPIO_WritePin_fake.arg1_val);
	TEST_ASSERT_EQUAL(OFF, HAL_GPIO_WritePin_fake.arg2_val);
	TEST_ASSERT_EQUAL(4, HAL_GPIO_WritePin_fake.call_count);

	SetLED(LED3,ON);
	TEST_ASSERT_EQUAL(LED3_GPIO_Port, HAL_GPIO_WritePin_fake.arg0_val);
	TEST_ASSERT_EQUAL(LED3_Pin, HAL_GPIO_WritePin_fake.arg1_val);
	TEST_ASSERT_EQUAL(ON, HAL_GPIO_WritePin_fake.arg2_val);
	TEST_ASSERT_EQUAL(5, HAL_GPIO_WritePin_fake.call_count);

	SetLED(LED3,OFF);
	TEST_ASSERT_EQUAL(LED3_GPIO_Port, HAL_GPIO_WritePin_fake.arg0_val);
	TEST_ASSERT_EQUAL(LED3_Pin, HAL_GPIO_WritePin_fake.arg1_val);
	TEST_ASSERT_EQUAL(OFF, HAL_GPIO_WritePin_fake.arg2_val);
	TEST_ASSERT_EQUAL(6, HAL_GPIO_WritePin_fake.call_count);

	SetLED(LED4,ON);
	TEST_ASSERT_EQUAL(LED4_GPIO_Port, HAL_GPIO_WritePin_fake.arg0_val);
	TEST_ASSERT_EQUAL(LED4_Pin, HAL_GPIO_WritePin_fake.arg1_val);
	TEST_ASSERT_EQUAL(ON, HAL_GPIO_WritePin_fake.arg2_val);
	TEST_ASSERT_EQUAL(7, HAL_GPIO_WritePin_fake.call_count);

	SetLED(LED4,OFF);
	TEST_ASSERT_EQUAL(LED4_GPIO_Port, HAL_GPIO_WritePin_fake.arg0_val);
	TEST_ASSERT_EQUAL(LED4_Pin, HAL_GPIO_WritePin_fake.arg1_val);
	TEST_ASSERT_EQUAL(OFF, HAL_GPIO_WritePin_fake.arg2_val);
	TEST_ASSERT_EQUAL(8, HAL_GPIO_WritePin_fake.call_count);
}

void test_SetAllLed() {
	RESET_FAKE(HAL_GPIO_WritePin);

	SetAllLed(ON);
	TEST_ASSERT_EQUAL(LED4_GPIO_Port, HAL_GPIO_WritePin_fake.arg0_val);
	TEST_ASSERT_EQUAL(LED4_Pin, HAL_GPIO_WritePin_fake.arg1_val);
	TEST_ASSERT_EQUAL(ON, HAL_GPIO_WritePin_fake.arg2_val);
	TEST_ASSERT_EQUAL(4, HAL_GPIO_WritePin_fake.call_count);

	SetAllLed(OFF);
	TEST_ASSERT_EQUAL(LED4_GPIO_Port, HAL_GPIO_WritePin_fake.arg0_val);
	TEST_ASSERT_EQUAL(LED4_Pin, HAL_GPIO_WritePin_fake.arg1_val);
	TEST_ASSERT_EQUAL(OFF, HAL_GPIO_WritePin_fake.arg2_val);
	TEST_ASSERT_EQUAL(8, HAL_GPIO_WritePin_fake.call_count);

}

void Test_ToggleLED(void) {

	ToggleLED(LED1);
	TEST_ASSERT_EQUAL(LED1_GPIO_Port, HAL_GPIO_TogglePin_fake.arg0_val);
	TEST_ASSERT_EQUAL(LED1_Pin, HAL_GPIO_TogglePin_fake.arg1_val);
	TEST_ASSERT_EQUAL(1, HAL_GPIO_TogglePin_fake.call_count);

	ToggleLED(LED2);
	TEST_ASSERT_EQUAL(LED2_GPIO_Port, HAL_GPIO_TogglePin_fake.arg0_val);
	TEST_ASSERT_EQUAL(LED2_Pin, HAL_GPIO_TogglePin_fake.arg1_val);
	TEST_ASSERT_EQUAL(2, HAL_GPIO_TogglePin_fake.call_count);

	ToggleLED(LED3);
	TEST_ASSERT_EQUAL(LED3_GPIO_Port, HAL_GPIO_TogglePin_fake.arg0_val);
	TEST_ASSERT_EQUAL(LED3_Pin, HAL_GPIO_TogglePin_fake.arg1_val);
	TEST_ASSERT_EQUAL(3, HAL_GPIO_TogglePin_fake.call_count);

	ToggleLED(LED4);
	TEST_ASSERT_EQUAL(LED4_GPIO_Port, HAL_GPIO_TogglePin_fake.arg0_val);
	TEST_ASSERT_EQUAL(LED4_Pin, HAL_GPIO_TogglePin_fake.arg1_val);
	TEST_ASSERT_EQUAL(4, HAL_GPIO_TogglePin_fake.call_count);
}

void UnitTestAppLed () {
	FFF_FAKES_LIST(RESET_FAKE);
	FFF_RESET_HISTORY();

	RUN_TEST(Test_SetLED_OnOff);
	RUN_TEST(test_SetAllLed);
	RUN_TEST(Test_ToggleLED);
}

