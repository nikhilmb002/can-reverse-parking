#ifndef PLATFORM_H
#define PLATFORM_H

#include <LPC21xx.h>

/* Common macros */
#define UART_BAUDRATE   9600
#define CAN_MSG_ID      0x123
#define CAN_DLC         1

/* Reverse gear flag */
extern volatile int reverse_enabled;

#endif

