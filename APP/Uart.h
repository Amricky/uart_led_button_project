#ifndef __UART__
#define __UART__
#include <avr/io.h>

void Uart_Init(void);                          // Initialize UART at baudrate 9600
void Uart_SetBaudRate(unsigned short Baud);    // Sets the baud
void Uart_SendChar(unsigned char DataByte);    // Send one byte
unsigned char Uart_ReadData(void);             // Blocking read one byte
void Uart_SendString(char DataString[], unsigned char Size); 

#endif
