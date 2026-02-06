#include <iom324pb.h>
#include "gpio.h"
#include "LED.h"
#include "SW0.h"
#include "timer.h"
#include "CarCrashDetection.h"
#include "scheduler.h"

// SW0:     Pin C6  Led0: Pin C7
// Buton 1: Pin C1  Led1: Pin D5 
// Buton 2: Pin A0  Led2: Pin D4 
// Buton 3: Pin A1  Led3: Pin A3
//                  LED:  Pin B3
// ICP1:Pin D6 Set on imput


void main(){
Led_setup(LED0);    Led_setup(LED1);       Led_setup(LED2);       Led_setup(LED3);       Led_setup(LED);

Global_Interrupts=ENABLED;    

TIMER0_Operation_Mode(CTC_Mode); 
TIMER0_Compare_MatchA_Interrupt=ENABLED;
TIMER0_COM_mode_OC0A(Toggle_Mode);

TIMER1_Operation_Mode(FastPWM_Mode_0x00FF);
TIMER1_Overflow_Interrupt=ENABLED;
TIMER1_Compare_MatchA_Interrupt=ENABLED;
TIMER1_COM_mode_OC1A(Normal_Mode);


OCR0A=249; 
TIMER0_set_prescaler(8);  //Timer0 tick of 1ms

OCR1A=3; 
TIMER1_set_prescaler(8);  //We use a second timer to observe the Fast PWM mode behaviour

while(1){scheduler_dispatcher();} 
}



//Probleme:1.Nu pot memora o durata de 20 de ore  W4 O4 E1
//         2.Nu pot modifica ICP1 W4 O7 E2+3
//         3.LED ramane aprins pt orice Duty Cycle
//
//prescaler=8 si ocr0a=249 -> 1 ms intre intreruperi
//ctrl+space <- smecherie
