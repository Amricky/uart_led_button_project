#include "PushButton.h"

void Button_Initialization(void) {
    BUTTON_DDR  &= ~(1 << BUTTON_PIN_NUM); 
    BUTTON_PORT |=  (1 << BUTTON_PIN_NUM);  
}
unsigned char Button_Read(void) {
    return ((BUTTON_PIN_REG & (1 << BUTTON_PIN_NUM)) == 0) ? 1 : 0;
}
