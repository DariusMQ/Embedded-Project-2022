#ifndef LED_C
#define LED_C

#include <iom324pb.h>
#include "gpio.h"
#include "LED.h"


void Led_setup(unsigned char led){
  switch(led){
  case LED0: set_pin2(portc,7); set_direction(portc,Output,7); break;
  case LED1: set_pin2(portd,5); set_direction(portd,Output,5); break;
  case LED2: set_pin2(portd,4); set_direction(portd,Output,4); break;
  case LED3: set_pin2(porta,3); set_direction(porta,Output,3); break;
  case LED:  set_pin2(portb,3); set_direction(portb,Output,3); break;}
}

void Led_on(unsigned char led){
  switch(led){
  case LED0: reset_pin2(portc,7); break;
  case LED1: reset_pin2(portd,5); break;
  case LED2: reset_pin2(portd,4); break;
  case LED3: reset_pin2(porta,3); break;
  case LED:  reset_pin2(portb,3); break;}
}

void Led_off(unsigned char led){
  switch(led){
  case LED0: set_pin2(portc,7); break;
  case LED1: set_pin2(portd,5); break;
  case LED2: set_pin2(portd,4); break;
  case LED3: set_pin2(porta,3); break;
  case LED:  set_pin2(portb,3); break;}
}

void Led_blink_fast(void){
  Led_on(LED);
    delay_ms(83);
  Led_off(LED);
    delay_ms(83);
}

void Led0_blink_fast(void){
  set_direction(portc,Output,7);
  while(1){
  reset_pin2(portc,7);
    delay_ms(83);
  set_pin2(portc,7);
    delay_ms(83);}
}

void Led0_blink_slow(void){
  set_direction(portc,Output,7);
  set_pin(7);
  while(1){
  reset_pin2(portc,7);
    delay_ms(250);
  set_pin2(portc,7);
    delay_ms(250);}
}
  
void Led0_custom_blink(unsigned long on,unsigned long off){
  set_direction(portc,Output,7);
  while(1){
  set_pin2(portc,7);
    delay_ms(on);
  reset_pin2(portc,7);
    delay_ms(off);}
}



#endif