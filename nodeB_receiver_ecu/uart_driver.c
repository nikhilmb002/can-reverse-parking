#include "platform.h"

void uart_init(void)
{
    PINSEL0 |= 0x00000005;
    U0LCR = 0x83;
    U0DLL = 97;
    U0LCR = 0x03;
}

void uart_tx(char ch)
{
    while (!(U0LSR & (1 << 5)));
    U0THR = ch;
}

void uart_print(char *str)
{
    while (*str)
        uart_tx(*str++);
}

