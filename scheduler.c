#ifndef SCHEDULER_C
#define SCHEDULER_C

#include "gpio.h"
#include "scheduler.h"
#include "scheduler_cfg.h"
#include "iom324pb.h"


void scheduler_flags_management(void)
{
  scheduler_counter++;
  flag1ms=1;
  if(0==scheduler_counter%100){flag100ms=1;}
  if(0==scheduler_counter%7){flag7ms=1;}
  if(0==scheduler_counter%5){flag5ms=1;}
  if(4500==scheduler_counter){OCR1A=0xFF;}
  if(9000==scheduler_counter){OCR1A=0; scheduler_counter=0;}
  
  
}

void scheduler_dispatcher(void){
    if(flag1ms==1){task1ms();}
    if(flag100ms==1){task100ms();}
    if(flag7ms==1){task7ms();}
    if(flag5ms==1){task5ms();}
}

#endif