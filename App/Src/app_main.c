/*
  ******************************************************************************
  * @file       : app_main.c
  * @Author		: Ahmad
  * @Created on	: 15.01.2026
  ******************************************************************************
  */
#include "app_threadx.h"
#include "tx_api.h"
#include "app_main.h"
#include "main.h"

#define STACK_SIZE 2048

static TX_THREAD main_thread_h;
static uint8_t thread_stack[STACK_SIZE];

static void main_thread(ULONG args)
{
	// Turn off all LEDs
	HAL_GPIO_WritePin(LED1_GPIO_Port, LED1_Pin, GPIO_PIN_SET);
	HAL_GPIO_WritePin(LED2_GPIO_Port, LED2_Pin, GPIO_PIN_SET);
	HAL_GPIO_WritePin(LED3_GPIO_Port, LED3_Pin, GPIO_PIN_SET);
	HAL_GPIO_WritePin(LED4_GPIO_Port, LED4_Pin, GPIO_PIN_SET);

	for(;;) {

		HAL_GPIO_TogglePin(LED1_GPIO_Port, LED1_Pin);
		tx_thread_sleep(1000);
	}
}

int app_main() {

    if( TX_SUCCESS != tx_thread_create(&main_thread_h, "main thread",
            main_thread, 0, thread_stack, STACK_SIZE - 8, 10, 9, 0, TX_AUTO_START))
    {
        return ( 1 );
    }

    return 0;
}

