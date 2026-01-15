/*
  ******************************************************************************
  * @file       : unitTest_main.c
  * @Author		: Ahmad
  * @Created on	: 15.01.2026
  ******************************************************************************
*/

#include <unistd.h>
#include <stdio.h>
#include <stdint.h>
#include "unitTest_main.h"
#include "unity.h"
#include "main.h"
#include "mocks.h"
#include "testAppLed.h"

// Semihosting syscall IDs
#define SYS_OPEN     0x01
#define SYS_WRITE    0x05
#define SYS_CLOSE    0x02

// File open mode
#define OPEN_MODE_WRITE_BINARY 4

/**
 * @brief  Low-level write function for unit test output via ITM.
 */
int _write(int file, char *ptr, int len)
{
	int orig_len = len;
	while (len-- > 0)
	{
		ITM_SendChar( *ptr );
		++ptr;
	}

	return orig_len;
}

// Function to make a semihosting call
static inline int semihosting_call(int reason, void *arg) {
    int value;
    asm volatile (
        "mov r0, %[reason]\n"
        "mov r1, %[arg]\n"
        "bkpt #0xAB\n"
        "mov %[value], r0\n"
        : [value] "=r" (value)
        : [reason] "r" (reason), [arg] "r" (arg)
        : "r0", "r1"
    );
    return value;
}

uint8_t write_return_value (uint8_t return_value) {
    // 1. Open file "result.txt" in write mode
    const char filename[] = "result";

    uint32_t open_args[] = {
        (uint32_t)filename, // Pointer to filename
        OPEN_MODE_WRITE_BINARY,
        sizeof(filename) - 1
    };

    int fd = semihosting_call(SYS_OPEN, open_args);
    if (fd < 0) {
    	return 1;
    }

    // 2. Write return value to file
    char msg[] = "1";
    if (return_value == 0) {
    	msg[0]='0';
    }

    uint32_t write_args[] = {
        (uint32_t)fd,
        (uint32_t)msg,
        sizeof(msg) - 1
    };
    semihosting_call(SYS_WRITE, write_args);

    // 3. Close file
    semihosting_call(SYS_CLOSE, &fd);

    return 0;
}

void setUp(void) {

}

void tearDown(void) { }

int main() {
	printf("\n************************************ \n");
	printf("*** Running unit tests *** \n");
	printf("************************************** \n");

    UNITY_BEGIN();

    UnitySetTestFile("../UnitTest/Src/testAppLed");
    UnitTestAppLed();

    write_return_value(UNITY_END());

    return 0;
}
