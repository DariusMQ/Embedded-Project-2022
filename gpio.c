#ifndef GPIO_C
#define GPIO_C

#include <iom324pb.h>
#include <intrinsics.h>
#include "gpio.h"

void delay_ms(unsigned long millisecs){
    while(millisecs--)
    {
      delay_us(1000);
    }
}

void delay_s(unsigned char secs){
    while(secs--)
    {
      __delay_cycles(F_CPU);
    }
}

void set_pin(unsigned char pin){
PORTC|=(1<<pin);
}

void reset_pin(unsigned char pin){
PORTC&=~(1<<pin);
}

void toggle_pin(unsigned char pin){
PINC|=(1<<pin);
}

void set_direction(unsigned char reg,unsigned char direction,unsigned char pin){
  switch (direction){
  case Input:
  switch(reg){
  case porta: DDRA &= (~(1<<pin)); break;
  case portb: DDRB &= (~(1<<pin)); break;
  case portc: DDRC &= (~(1<<pin)); break;
  case portd: DDRD &= (~(1<<pin)); break;}
  break;
  case Output:
  switch(reg){
  case porta: DDRA |= (1<<pin); break;
  case portb: DDRB |= (1<<pin); break;
  case portc: DDRC |= (1<<pin); break;
  case portd: DDRD |= (1<<pin); break;}
  break;
  }
}

void set_pin2(unsigned char reg, unsigned char pin){
switch(reg){
  case porta: PORTA |= (1<<pin); break;
  case portb: PORTB |= (1<<pin); break;
  case portc: PORTC |= (1<<pin); break;
  case portd: PORTD |= (1<<pin); break;}
}

void reset_pin2(unsigned char reg, unsigned char pin){
switch(reg){
  case porta: PORTA &= (~(1<<pin)); break;
  case portb: PORTB &= (~(1<<pin)); break;
  case portc: PORTC &= (~(1<<pin)); break;
  case portd: PORTD &= (~(1<<pin)); break;}
}

void toggle_pin2(unsigned char reg, unsigned char pin){
  switch(reg){
  case porta: PINA |= (1<<pin); break;
  case portb: PINB |= (1<<pin); break;
  case portc: PINC |= (1<<pin); break;
  case portd: PIND |= (1<<pin); break;}
}

unsigned char Pin_Value(unsigned char reg, unsigned char pin){
switch(reg){
  case porta: return ((PINA & (1<<pin))>>pin); break;
  case portb: return ((PINB & (1<<pin))>>pin); break;
  case portc: return ((PINC & (1<<pin))>>pin); break;
  case portd: return ((PIND & (1<<pin))>>pin); break;}
}
#endif