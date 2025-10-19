#ifndef __PUSH_BUTTON__
#define __PUSH_BUTTON__

#include <avr/io.h>

// Button on PORT D pin 2 (PD2)
#define BUTTON_PORT      PORTD
#define BUTTON_DDR       DDRD
#define BUTTON_PIN_REG   PIND
#define BUTTON_PIN_NUM   PD2

void Button_Initialization(void);
// Returns 1 when PRESSED, 0 when RELEASED
unsigned char Button_Read(void);

#endif
