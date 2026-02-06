#ifndef TIMER_H
#define TIMER_H

#include <iom324pb.h>

#define ENABLED  1
#define DISABLED 0
#define FALLING_EDGE 0
#define RISING_EDGE  1

#define Global_Interrupts                SREG_I
#define TIMER_Synchronization_Mode       GTCCR_TSM
#define TIMER_Prescaler_Reset            GTCCR_PSRSYNC

#define TIMER0_Overflow_Interrupt        TIMSK0_TOIE0
#define TIMER0_Compare_MatchA_Interrupt  TIMSK0_OCIE0A
#define TIMER0_Compare_MatchB_Interrupt  TIMSK0_OCIE0B
#define TIMER0_Force_Output_Compare_A    TCCR0B_FOC0A
#define TIMER0_Force_Output_Compare_B    TCCR0B_FOC0B


#define TIMER1_Overflow_Interrupt            TIMSK1_TOIE1
#define TIMER1_Compare_MatchA_Interrupt      TIMSK1_OCIE1A
#define TIMER1_Compare_MatchB_Interrupt      TIMSK1_OCIE1B
#define TIMER1_Input_Capture_Interrupt       TIMSK1_ICIE1
#define TIMER1_Force_Output_Compare_A        TCCR1C_FOC1A
#define TIMER1_Force_Output_Compare_B        TCCR1C_FOC1B
#define TIMER1_Input_Capture_Edge_Select     TCCR1B_ICES1
#define TIMER1_Input_Capture_Noise_Canceler  TCCR1B_ICNC1

#define TIMER2_Prescaler_Reset           GTCCR_PSRASY


#define ms      *1
#define seconds *1000 ms
#define minutes *60 seconds
#define hours   *60 minutes


#define Normal_Mode                   1 //
#define CTC_Mode                      2 //
#define FastPWM_Mode_0XFF             3
#define FastPWM_Mode_OCRnA            4 //
#define Phase_Correct_PWM_Mode_0XFF   5
#define Phase_Correct_PWM_Mode_OCRnA  6 //

#define CTC_Mode_ICRn                 3
#define FastPWM_Mode_0x00FF           5
#define FastPWM_Mode_0x01FF           7
#define FastPWM_Mode_0x03FF           8
#define FastPWM_Mode_ICRn             9
#define Phase_Correct_PWM_Mode_0x00FF 10
#define Phase_Correct_PWM_Mode_0x01FF 11
#define Phase_Correct_PWM_Mode_0x03FF 12
#define Phase_Correct_PWM_Mode_ICRn   13
#define Phase_And_Frequency_Correct_PWM_Mode_ICRn 14
#define Phase_And_Frequency_Correct_PWM_Mode_OCRnA 15



#define Toggle_Mode             2
#define Clear_Mode              3
#define Non_inverting_Mode      3
#define Clear_Up_counting_Mode  3
#define Set_Mode                4
#define Inverting_Mode          4
#define Set_Up_counting_Mode    4


#define T0_Falling_Edge    2
#define T0_Rising_Edge     3
#define T1_Falling_Edge    2
#define T1_Rising_Edge     3



#pragma vector=TIMER0_OVF_vect
#pragma type_attribute = __interrupt
void TIMER0_OVF_vect_interrupt(void);

#pragma vector=TIMER0_COMPA_vect
#pragma type_attribute = __interrupt
void TIMER0_COMPA_vect_interrupt(void);

#pragma vector=TIMER0_COMPB_vect
#pragma type_attribute = __interrupt
void TIMER0_COMPB_vect_interrupt(void);


#pragma vector=TIMER0_OVF_vect
#pragma type_attribute = __interrupt
void TIMER0_OVF_vect_interrupt(void);

#pragma vector=TIMER0_COMPA_vect
#pragma type_attribute = __interrupt
void TIMER0_COMPA_vect_interrupt(void);

#pragma vector=TIMER0_COMPB_vect
#pragma type_attribute = __interrupt
void TIMER0_COMPB_vect_interrupt(void);

#pragma vector=TIMER1_CAPT_vect
#pragma type_attribute = __interrupt
void TIMER1_CAPT_vect_interrupt(void);



/** \fn     void TIMER0_set_prescaler(unsigned int set)

    \brief [Applies one of the prescaler modes]
    \param[in] [set is used to select which mode is going to be used]  
    */
void TIMER0_set_prescaler(unsigned int set);


/** \fn     void TIMER0_set_window(unsigned long ms)

    \brief [Sets the time between led toggles.]
    \param[in] [ms is the number of miliseconds]  
    */
void TIMER0_set_window(unsigned long milisecs);

/** \fn     void TIMER0_Operation_Mode(unsigned char mode)

    \brief [Selects the mode of operation for TC0]
    \param[in] [mode = Is used to select between NORMAL,CTC,Fast PWM and Phase correct PWM mode, proceed with caution babe :3]  
    */
void TIMER0_Operation_Mode(unsigned char mode);

/** \fn     void TIMER0_COM_mode_OC0A(unsigned char mode)

    \brief [Selects the compare output mode for TC0]
    \param[in] [mode = Is used to select between NORMAL,TOGGLE,CLEAR and SET mode]  
    */
void TIMER0_COM_mode_OC0A(unsigned char mode);

/** \fn     void TIMER0_COM_mode_OC0A(unsigned char mode)

    \brief [Selects the compare output mode for TC0]
    \param[in] [mode = Is used to select between NORMAL,TOGGLE,CLEAR and SET mode]  
    */
void TIMER0_COM_mode_OC0B(unsigned char mode);



/** \fn     void TIMER1_set_prescaler(unsigned int set)

    \brief [Applies one of the prescaler modes]
    \param[in] [set is used to select which mode is going to be used]  
    */
void TIMER1_set_prescaler(unsigned int set);

/** \fn     void TIMER1_Operation_Mode(unsigned char mode)

    \brief [Selects the mode of operation for TC0]
    \param[in] [set is used to select which operation mode is going to be used]  
    */
void TIMER1_Operation_Mode(unsigned char mode);

/** \fn     void TIMER1_COM_mode_OC1A(unsigned char mode)

    \brief [Selects the compare output mode for TC1]
    \param[in] [mode = Is used to select between NORMAL,TOGGLE,CLEAR and SET mode]  
    */
void TIMER1_COM_mode_OC1A(unsigned char mode);


/** \fn     void TIMER1_COM_mode_OC1B(unsigned char mode)

    \brief [Selects the compare output mode for TC0]
    \param[in] [mode = Is used to select between NORMAL,TOGGLE,CLEAR and SET mode]  
    */
void TIMER1_COM_mode_OC1B(unsigned char mode);

#endif