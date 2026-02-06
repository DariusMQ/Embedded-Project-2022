#ifndef GPIO_H
#define GPIO_H
/*+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
    Exported types and values
+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++*/
#define porta 0
#define portb 1
#define portc 2
#define portd 3
#define Input 0
#define Output 1
#define F_CPU 2000000
#define delay_us(usecs) __delay_cycles((F_CPU/1000000)  *(usecs))

  
/** \fn     void delay_ms(unsigned long millisecs)

    \brief [creates a delay between commands measured in milliseconds]  
    \param[in]  [ milisecs is used to specify how many miliseconds we want to delay]
    */
void delay_ms(unsigned long millisecs);

/** \fn     void delay_s(unsigned char secs)

    \brief [creates a delay between commands measured in seconds]  
    \param[in]  [ milisecs is used to specify how many seconds we want to delay]
    */
void delay_s(unsigned char secs);

/** \fn     void set_pin(unsigned char pin)

    \brief [sets the PORTC pin of our choice ]  
    \param[in]  [ pin is used for selecting the position of the pin we need to modify]
    */
void set_pin(unsigned char pin);

/** \fn     void reset_pin(unsigned char pin)

    \brief [resets the PORTC pin of our choice ]  
    \param[in]  [ pin is used for selecting the position of the pin we need to modify]
    */
void reset_pin(unsigned char pin);

/** \fn     void toggle_pin(unsigned char pin)

    \brief [toggles the PORTC pin of our choice ]  
    \param[in]  [ pin is used for selecting the position of the pin we need to modify]
    */
void toggle_pin(unsigned char pin);

/** \fn     void set_direction(unsigned char reg,unsigned char direction,unsigned char pin)

    \brief [sets the i/o direction of a port]  
    \param[in]  [ reg is used to select the port
                  direction is used to specify if if we set the DDRn pin on imput or output
                  pin is used for selecting the position of the DDRn pin we need to modify]
    */
void set_direction(unsigned char reg,unsigned char direction,unsigned char pin);

/** \fn     void set_pin2(unsigned char reg, unsigned char pin)

    \brief [sets the chosen pin of a port]  
    \param[in]  [ reg is used to select the port
                  pin is used for selecting the position of the POTTn pin we need to modify]
    */
void set_pin2(unsigned char reg, unsigned char pin);

/** \fn     void reset_pin2(unsigned char reg, unsigned char pin)

    \brief [sets the chosen pin of a port]  
    \param[in]  [ reg is used to select the port
                  pin is used for selecting the position of the POTTn pin we need to modify]
    */void reset_pin2(unsigned char reg, unsigned char pin);

/** \fn     void toggle_pin2(unsigned char reg, unsigned char pin)

    \brief [sets the chosen pin of a port]  
    \param[in]  [ reg is used to select the port
                  pin is used for selecting the position of the POTTn pin we need to modify]
    */
void toggle_pin2(unsigned char reg, unsigned char pin);

/** \fn     unsigned char Pin_Value(unsigned char reg, unsigned char pin)

    \brief [Returns the bit value of selected pin]  
    \param[in]  [ reg is used to select the port]
    \param[in]  [ pin is used for selecting the position of the PINn pin we want to read]
    \param[out] [ returned value is 1 for High and 0 for Low]
    */
unsigned char Pin_Value(unsigned char reg, unsigned char pin);

#endif