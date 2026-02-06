#ifndef SW0_C
#define SW0_C

#include <iom324pb.h>
#include <intrinsics.h>
#include "SW0.h"
#include "gpio.h"

unsigned char debounce_counter=0;
unsigned char MState_SW0=1;

void SW0_setup(unsigned char btn){
switch(btn){
  case SW0:     set_direction(portc,Input,6); break;
  case BUTTON1: set_direction(portc,Input,1); break;
  case BUTTON2: set_direction(porta,Input,0); break;
  case BUTTON3: set_direction(porta,Input,1); break;}
}

unsigned char Read_SW0(void){
return MState_SW0;
}

void Check_Button(void){
  if(PINC_Bit6==0)
  debounce_counter++;
  else{
    debounce_counter=0;
    MState_SW0=1;}
  
  if(debounce_counter==5){
    MState_SW0=0;
    debounce_counter=0;
  }
}

#endif