#ifndef LED_H
#define LED_H

#define LED0 0
#define LED1 1
#define LED2 2
#define LED3 3
#define LED  4

/** \fn     void Led_setup(unsigned char led)

    \brief [Sets the direction and off state of selected LED]  
    */
void Led_setup(unsigned char led);

/** \fn     void Led_On(unsigned char led)

    \brief [Turns on the selected LED]  
    */
void Led_on(unsigned char led);

/** \fn     void Led_Off(unsigned char led)

    \brief [Turns off the selected LED]  
    */
void Led_off(unsigned char led);

/** \fn     void Led_blink_fast(void)

    \brief [Led is turned on and off 6 times in one second]  
    */
void Led_blink_fast(void);

/** \fn     void Led0_blink_fast(void)

    \brief [Led0 is turned on and off 6 times in one second]  
    */
void Led0_blink_fast(void);

/** \fn     void Led0_blink_slow(void)

    \brief [Led0 is turned on and off 2 times in one second]  
    */
void Led0_blink_slow(void);

/** \fn     void Led0_custom_blink(unsigned long on,unsigned long off)

    \brief [Led0 is turned on and off at a variable rate]
    \param[in] [on is the interval the led is lit and off is the interval the led is off]
    */
void Led0_custom_blink(unsigned long on,unsigned long off);

/** \fn     void W2O2E6(void)

    \brief []
    */
void W2O2E6(void);

/** \fn     void W2O2E5(void)

    \brief []
    */
void W2O2E5(void);

/** \fn     void W2O2E4(void)

    \brief []
    */
void W2O2E4(void);

#endif