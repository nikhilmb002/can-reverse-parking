#include "platform.h"

unsigned char can_receive(void)
{
    while (!(C1GSR & (1 << 0)));   // RX ready
    return C1RDA;
}

void can_init(void)
{
    PINSEL1 |= (1 << 18) | (1 << 16);
    C1MOD = 0x01;
    C1BTR = 0x001C001D;
    C1MOD = 0x00;
}

