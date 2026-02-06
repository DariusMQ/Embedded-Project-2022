#ifndef SCHEDULER_H
#define SCHEDULER_H

static unsigned long scheduler_counter=0;
static unsigned char flag1ms=0,flag8ms=0,flag7ms=0,flag5ms=0,flag100ms=0;

/** \fn     void scheduler_flags_management(void)

    \brief [increments the scheduler counter and sets the flags acordingly]  
    */
void scheduler_flags_management(void);

/** \fn     void scheduler_dispatcher(void)

    \brief [Executes the tasks based on the flags state. Resets the flags after execution]  
    */
void scheduler_dispatcher(void);

#endif