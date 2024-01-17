/*
 * Node B – Receiver / Actuator ECU
 * Receives distance data and controls buzzer behavior
 */

#include "platform.h"

void uart_init(void);
void uart_print(char *);
void can_init(void);
unsigned char can_receive(void);

int main(void)
{
    unsigned char distance;

    uart_init();
    can_init();

    uart_print("Node B Ready\n");

    while (1)
    {
        distance = can_receive();

        if (distance < 20)
            uart_print("Buzzer: FAST\n");
        else if (distance < 50)
            uart_print("Buzzer: MEDIUM\n");
        else
            uart_print("Buzzer: SLOW\n");
    }
}

