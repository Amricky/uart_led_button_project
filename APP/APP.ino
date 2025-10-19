#include <avr/io.h>
#include <util/delay.h>
#include <string.h>
#include <stdint.h>

#include "Uart.h"
#include "led.h"
#include "PushButton.h"

static inline uint8_t uart_byte_available(void){
    return (UCSR0A & (1 << RXC0));  
}

static uint8_t uart_readline(char *buf, uint8_t maxlen){
    static uint8_t index =0;
    while (uart_byte_available()){
        unsigned char c = Uart_ReadData();
        if (c == '\r' || c == '\n'){
            if (index > 0) {
                buf[index] = '\0';
                index = 0;
                return 1;
            }
        } else if (index < (uint8_t)(maxlen -1)){
            buf[index++]= (char)c;
        }
    }
    return 0;
}

static char commandBuf[50];
static uint8_t lastButtonState =0;

  void setup(){
    Uart_Init();
    LED1_Initialization();         // PD5
    LED2_Initialization();         // PD4
    Button_Initialization();       // PD2 with pull-up

    lastButtonState = Button_Read();

    Uart_SendString("Type 'on' or 'off' and press Enter:\r\n", 255);
}

void loop(){
    uint8_t currentState = Button_Read();   // 1=pressed 0=released
    if (currentState != lastButtonState) {
        if (currentState == 1) {
            LED2_On();                      // button pressed and LED2 ON
            Uart_SendString("Push button pressed\r\n", 150);
        } else {
            LED2_Off();                     // button released and LED2 OFF
            Uart_SendString("Push button released\r\n", 150);
        }
        lastButtonState=currentState;
    }
    if (uart_readline(commandBuf, sizeof(commandBuf))){
        if (strcmp(commandBuf, "on") == 0) {
            LED1_On();
            Uart_SendString("LED1 (PD5) is now ON\r\n", 150);
        } else if (strcmp(commandBuf, "of") == 0) {   
            LED1_Off();
            Uart_SendString("LED1 (PD5) is now OFF\r\n", 150);
        } else {
            Uart_SendString("Invalid input. Please type 'on' or 'off'\r\n", 150);
        }
    }
    _delay_ms(5);
}
