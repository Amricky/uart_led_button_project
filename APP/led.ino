#include "led.h"

//Led 1 code
void LED1_Initialization(void){
    LED1_DDR |= (1 << LED1_PINNUM);      // set PD5 as output
}
void LED1_On(void) {
    LED1_PORT |= (1 << LED1_PINNUM);      // PD5 = 1
}
void LED1_Off(void) {
    LED1_PORT &= ~(1 << LED1_PINNUM);    // PD5 = 0
}
//Led 1 code
void LED2_Initialization(void){
    LED2_DDR |= (1 << LED2_PINNUM);      // sets PD4 as an output
}
void LED2_On(void){
    LED2_PORT |= (1 << LED2_PINNUM);     // PD4 = 1
}
void LED2_Off(void){
    LED2_PORT &= ~(1 << LED2_PINNUM);    // PD4 = 0
}
