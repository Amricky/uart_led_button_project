#ifndef __LED__
#define __LED__
#include <avr/io.h>

// Led1 on PD5
#define LED1_PORT    PORTD
#define LED1_DDR     DDRD
#define LED1_PINNUM  PD5
// Led2 on PD4
#define LED2_PORT    PORTD
#define LED2_DDR     DDRD
#define LED2_PINNUM  PD4

void LED1_Initialization(void);
void LED1_On(void);
void LED1_Off(void);

void LED2_Initialization(void);
void LED2_On(void);
void LED2_Off(void);

#endif
