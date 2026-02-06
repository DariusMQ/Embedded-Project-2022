#ifndef SCHEDULER_CFG_C
#define SCHEDULER_CFG_C


#include "iom324pb.h"
#include "LED.h"
#include "gpio.h"
#include "scheduler.h"
#include "scheduler_cfg.h"
#include "SW0.h"


void task1ms(void)
{ 
  if((scheduler_counter>400)&&(scheduler_counter<=600)) {OCR1A++;}
  flag1ms=0;
}

void task8ms(void)
{ 
  flag8ms=0;
}

void task7ms(void)
{ 
  if((scheduler_counter>750)&&(scheduler_counter<900)) {OCR1A+=8;}
  flag7ms=0;
}

void task5ms(void)
{ 
  if((scheduler_counter>600)&&(scheduler_counter<=750)) {OCR1A+=6;}
  if(scheduler_counter>950) {OCR1A-=2;}
  flag5ms=0;
}

void task100ms(void)
{
  if(scheduler_counter<=400) {OCR1A++;}
  flag100ms=0;
}


#endif