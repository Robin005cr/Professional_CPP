/*
* project   : https://github.com/Robin005cr/Professional_CPP
* file name : const_volatile.cpp
* author    : Robin CR
* mail id   : robinchovallurraju@gmail.com
* LinkedIn  : https://www.linkedin.com/in/robin-cr/
* portfolio : https://robin005cr.github.io/
*
* Note : If any mistakes, errors, or inconsistencies are found in the code, please feel free to mail me.
* Suggestions for improvements or better methods are always welcome and appreciated.
* I value constructive feedback and aim to continuously improve the quality of the work.
*
*/
#include <stdint.h>
using namespace std;
#define UART_BASE 0x40011000u

/* Status register: hardware sets bits, software only reads */
#define UART_SR (*(const volatile uint32_t *)(UART_BASE + 0x00))
/* Data register: reading pops a byte from the RX FIFO */
#define UART_DR (*(const volatile uint32_t *)(UART_BASE + 0x04))

#define UART_SR_RXNE (1u << 5) /* RX not empty */

uint8_t uart_read_blocking(void)
{
    while ((UART_SR & UART_SR_RXNE) == 0)
    {
        /* spin: each iteration re-reads the hardware register */
    }
    return (uint8_t)UART_DR;
}

int main()
{
    uart_read_blocking();
    return 0;
}