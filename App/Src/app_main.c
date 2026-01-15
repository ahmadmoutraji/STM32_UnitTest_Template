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
#include "app_led.h"

#define STACK_SIZE 2048

static TX_THREAD main_thread_h;
static uint8_t thread_stack[STACK_SIZE];

static void main_thread(ULONG args)
{
	// Turn off all LEDs
	SetAllLed(OFF);

	for(;;) {
		ToggleLED(LED1);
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

