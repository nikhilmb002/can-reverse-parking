#include "platform.h"

void can_init(void)
{
    PINSEL1 |= (1 << 18) | (1 << 16);   // CAN RD, TD
    C1MOD = 0x01;                       // Reset mode
    C1BTR = 0x001C001D;                 // 125 kbps
    C1MOD = 0x00;                       // Normal mode
}

void can_transmit(unsigned char data)
{
    C1TID1 = CAN_MSG_ID;
    C1TFI1 = (CAN_DLC << 16);
    C1TDA1 = data;
    C1CMR = (1 << 0) | (1 << 5);        // Send frame
}

