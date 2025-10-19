#if !defined(__AVR_ATmega328P__)
#include <avr/iom328p.h>
#endif
#include <util/delay.h>
#include "Uart.h"

void Uart_Init(void){
    Uart_SetBaudRate(9600);
    UCSR0B = (1 << TXEN0) | (1 << RXEN0);                 // enables TX/RX
    UCSR0C = (1 << UCSZ01) | (1 << UCSZ00);              
}
void Uart_SetBaudRate(unsigned short Baud){
    unsigned short UBBR = ((F_CPU / 16) / Baud) - 1;    
    UBRR0L = (UBBR & 0xFF);
    UBRR0H = (UBBR >> 8) & 0xFF;
}

void Uart_SendChar(unsigned char DataByte){
    while (!(UCSR0A & (1 << UDRE0))); // waits for the data register to be empty
    UDR0 = DataByte;
}
unsigned char Uart_ReadData(void){
    while (!(UCSR0A & (1 << RXC0)));  // waits for the received byte
    return UDR0;
}
void Uart_SendString(char DataString[], unsigned char Size){
    unsigned char i = 0;
    while (i < Size && DataString[i] != '\0') {
        Uart_SendChar((unsigned char)DataString[i]);
        i++;
    }
}
