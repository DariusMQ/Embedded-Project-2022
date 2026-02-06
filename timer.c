#ifndef TIMER_C
#define TIMER_C

#include "gpio.h"
#include "timer.h"
#include "LED.h"
#include "scheduler.h"
#include <iom324pb.h>

unsigned int TC1_press_counter=0;
unsigned long TC0_counter=0;
unsigned long TC0_How_Many_Milliseconds=10000;


#pragma vector=TIMER0_OVF_vect                                     
#pragma type_attribute = __interrupt
void TIMER0_OVF_vect_interrupt(void){  toggle_pin2(portb,3);  }


#pragma vector=TIMER1_OVF_vect
#pragma type_attribute = __interrupt
void TIMER1_OVF_vect_interrupt(void){  Led_on(LED);  }

#pragma vector=TIMER0_COMPA_vect
#pragma type_attribute = __interrupt
void TIMER0_COMPA_vect_interrupt(void){ scheduler_flags_management(); }

#pragma vector=TIMER1_COMPA_vect
#pragma type_attribute = __interrupt
void TIMER1_COMPA_vect_interrupt(void){  Led_off(LED);  }

#pragma vector=TIMER0_COMPB_vect
#pragma type_attribute = __interrupt
void TIMER0_COMPB_vect_interrupt(void){  toggle_pin2(portb,3);  }


#pragma vector=TIMER1_COMPB_vect
#pragma type_attribute = __interrupt
void TIMER1_COMPB_vect_interrupt(void){  toggle_pin2(portb,3);  }

#pragma vector=TIMER1_CAPT_vect
#pragma type_attribute = __interrupt
void TIMER1_CAPT_vect_interrupt(void){  TC1_press_counter++;
switch(TC1_press_counter){
  case 5: Led_on(LED1);  Led_off(LED2); Led_off(LED3); break;
  case 6: Led_off(LED1); Led_on(LED2);  Led_off(LED3); break;
  case 7: Led_off(LED1); Led_off(LED2); Led_on(LED3);  break;}
}





void TIMER0_set_prescaler(unsigned int set){
  switch(set){
  case 0:    TCCR0B_CS02=0;  TCCR0B_CS01=0;  TCCR0B_CS00=0; break;
  case 1:    TCCR0B_CS02=0;  TCCR0B_CS01=0;  TCCR0B_CS00=1; break;
  case 8:    TCCR0B_CS02=0;  TCCR0B_CS01=1;  TCCR0B_CS00=0; break;
  case 64:   TCCR0B_CS02=0;  TCCR0B_CS01=1;  TCCR0B_CS00=1; break;
  case 256:  TCCR0B_CS02=1;  TCCR0B_CS01=0;  TCCR0B_CS00=0; break;
  case 1024: TCCR0B_CS02=1;  TCCR0B_CS01=0;  TCCR0B_CS00=1; break;
  case T0_Falling_Edge: TCCR0B_CS02=1;  TCCR0B_CS01=1;  TCCR0B_CS00=0; break;
  case T0_Rising_Edge:  TCCR0B_CS02=1;  TCCR0B_CS01=1;  TCCR0B_CS00=1; break;
  }
}


void TIMER1_set_prescaler(unsigned int set){
  switch(set){
  case 0:    TCCR1B_CS12=0;  TCCR1B_CS11=0;  TCCR1B_CS10=0; break;
  case 1:    TCCR1B_CS12=0;  TCCR1B_CS11=0;  TCCR1B_CS10=1; break;
  case 8:    TCCR1B_CS12=0;  TCCR1B_CS11=1;  TCCR1B_CS10=0; break;
  case 64:   TCCR1B_CS12=0;  TCCR1B_CS11=1;  TCCR1B_CS10=1; break;
  case 256:  TCCR1B_CS12=1;  TCCR1B_CS11=0;  TCCR1B_CS10=0; break;
  case 1024: TCCR1B_CS12=1;  TCCR1B_CS11=0;  TCCR1B_CS10=1; break;
  case T1_Falling_Edge: TCCR1B_CS12=1;  TCCR1B_CS11=1;  TCCR1B_CS10=0; break;
  case T1_Rising_Edge:  TCCR1B_CS12=1;  TCCR1B_CS11=1;  TCCR1B_CS10=1; break;
  }
}





void TIMER0_Operation_Mode(unsigned char mode){
  switch(mode){
  case Normal_Mode:                           TCCR0B_WGM02=0; TCCR0A_WGM01=0; TCCR0A_WGM00=0; break;
  case CTC_Mode:                              TCCR0B_WGM02=0; TCCR0A_WGM01=1; TCCR0A_WGM00=0; break;
  case FastPWM_Mode_0XFF:                     TCCR0B_WGM02=0; TCCR0A_WGM01=1; TCCR0A_WGM00=1; break;
  case FastPWM_Mode_OCRnA:                    TCCR0B_WGM02=1; TCCR0A_WGM01=1; TCCR0A_WGM00=1; break;
  case Phase_Correct_PWM_Mode_0XFF:           TCCR0B_WGM02=0; TCCR0A_WGM01=0; TCCR0A_WGM00=0; break;
  case Phase_Correct_PWM_Mode_OCRnA:          TCCR0B_WGM02=1; TCCR0A_WGM01=1; TCCR0A_WGM00=0; break;
  }
}


void TIMER1_Operation_Mode(unsigned char mode){
  switch(mode){
  case Normal_Mode:                                 TCCR1B_WGM13=0; TCCR1B_WGM12=0; TCCR1A_WGM11=0; TCCR1A_WGM10=0; break;
  case CTC_Mode:                                    TCCR1B_WGM13=0; TCCR1B_WGM12=1; TCCR1A_WGM11=0; TCCR1A_WGM10=0; break;
  case CTC_Mode_ICRn:                               TCCR1B_WGM13=1; TCCR1B_WGM12=1; TCCR1A_WGM11=0; TCCR1A_WGM10=0; break;
  case FastPWM_Mode_0x00FF:                         TCCR1B_WGM13=0; TCCR1B_WGM12=1; TCCR1A_WGM11=0; TCCR1A_WGM10=1; break;
  case FastPWM_Mode_0x01FF:                         TCCR1B_WGM13=0; TCCR1B_WGM12=1; TCCR1A_WGM11=1; TCCR1A_WGM10=0; break;
  case FastPWM_Mode_0x03FF:                         TCCR1B_WGM13=0; TCCR1B_WGM12=1; TCCR1A_WGM11=1; TCCR1A_WGM10=1; break;
  case FastPWM_Mode_ICRn:                           TCCR1B_WGM13=1; TCCR1B_WGM12=1; TCCR1A_WGM11=1; TCCR1A_WGM10=0; break;
  case FastPWM_Mode_OCRnA:                          TCCR1B_WGM13=1; TCCR1B_WGM12=1; TCCR1A_WGM11=1; TCCR1A_WGM10=1; break;
  case Phase_Correct_PWM_Mode_0x00FF:               TCCR1B_WGM13=0; TCCR1B_WGM12=0; TCCR1A_WGM11=0; TCCR1A_WGM10=1; break;
  case Phase_Correct_PWM_Mode_0x01FF:               TCCR1B_WGM13=0; TCCR1B_WGM12=0; TCCR1A_WGM11=1; TCCR1A_WGM10=0; break;
  case Phase_Correct_PWM_Mode_0x03FF:               TCCR1B_WGM13=0; TCCR1B_WGM12=0; TCCR1A_WGM11=1; TCCR1A_WGM10=1; break;
  case Phase_Correct_PWM_Mode_ICRn:                 TCCR1B_WGM13=1; TCCR1B_WGM12=0; TCCR1A_WGM11=1; TCCR1A_WGM10=0; break;
  case Phase_Correct_PWM_Mode_OCRnA:                TCCR1B_WGM13=1; TCCR1B_WGM12=0; TCCR1A_WGM11=1; TCCR1A_WGM10=1; break;
  case Phase_And_Frequency_Correct_PWM_Mode_ICRn:   TCCR1B_WGM13=1; TCCR1B_WGM12=0; TCCR1A_WGM11=0; TCCR1A_WGM10=0; break;
  case Phase_And_Frequency_Correct_PWM_Mode_OCRnA:  TCCR1B_WGM13=1; TCCR1B_WGM12=0; TCCR1A_WGM11=0; TCCR1A_WGM10=1; break;
  }
}





void TIMER0_COM_mode_OC0A(unsigned char mode){
  switch(mode){
  case Normal_Mode:    TCCR0A_COM0A1=0;  TCCR0A_COM0A0=0; break;
  case Toggle_Mode:    TCCR0A_COM0A1=0;  TCCR0A_COM0A0=1; break;
  case Clear_Mode:     TCCR0A_COM0A1=1;  TCCR0A_COM0A0=0; break;
  case Set_Mode:       TCCR0A_COM0A1=1;  TCCR0A_COM0A0=1; break;
  }
}

void TIMER0_COM_mode_OC0B(unsigned char mode){
  switch(mode){
  case Normal_Mode:    TCCR0A_COM0B1=0;  TCCR0A_COM0B0=0; break;
  case Toggle_Mode:    TCCR0A_COM0B1=0;  TCCR0A_COM0B0=1; break;
  case Clear_Mode:     TCCR0A_COM0B1=1;  TCCR0A_COM0B0=0; break;
  case Set_Mode:       TCCR0A_COM0B1=1;  TCCR0A_COM0B0=1; break;
  }
}



void TIMER1_COM_mode_OC1A(unsigned char mode){
  switch(mode){
  case Normal_Mode:    TCCR1A_COM1A1=0;  TCCR1A_COM1A0=0; break;
  case Toggle_Mode:    TCCR1A_COM1A1=0;  TCCR1A_COM1A0=1; break;
  case Clear_Mode:     TCCR1A_COM1A1=1;  TCCR1A_COM1A0=0; break;
  case Set_Mode:       TCCR1A_COM1A1=1;  TCCR1A_COM1A0=1; break;
  }
}

void TIMER1_COM_mode_OC1B(unsigned char mode){
  switch(mode){
  case Normal_Mode:    TCCR1A_COM1B1=0;  TCCR1A_COM1B0=0; break;
  case Toggle_Mode:    TCCR1A_COM1B1=0;  TCCR1A_COM1B0=1; break;
  case Clear_Mode:     TCCR1A_COM1B1=1;  TCCR1A_COM1B0=0; break;
  case Set_Mode:       TCCR1A_COM1B1=1;  TCCR1A_COM1B0=1; break;
  }
}




void TIMER0_set_window(unsigned long milisecs){ TC0_How_Many_Milliseconds=milisecs; }




#endif