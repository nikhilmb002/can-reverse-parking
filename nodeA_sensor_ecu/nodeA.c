/*
 * Node A – Sensor ECU
 * Sends distance data over CAN when reverse gear is active
 */

#include "platform.h"

volatile int reverse_enabled = 0;

void uart_init(void);
void uart_print(char *);
void can_init(void);
void can_transmit(unsigned char);

/* External Interrupt ISR – Reverse Gear */
void EINT0_ISR(void) __irq
{
    reverse_enabled = 1;
    EXTINT = 1;          // Clear interrupt
    VICVectAddr = 0;
}

int main(void)
{
    uart_init();
    can_init();

    uart_print("Node A Ready\n");

    while (1)
    {
        if (reverse_enabled)
        {
            unsigned char distance = 40;   // Placeholder sensor value
            can_transmit(distance);
            uart_print("Distance Sent\n");
        }
    }
}

