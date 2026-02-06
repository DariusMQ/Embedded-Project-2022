#ifndef SW0_H
#define SW0_H

#define SW0 0
#define BUTTON1 1
#define BUTTON2 2
#define BUTTON3 3


/** \fn     SW0_setup(unsigned char btn)

    \brief [sets the direction pin of a chosen Button]  
    */
void SW0_setup(unsigned char btn);

/** \fn     void Check_Button(void)

    \brief [Checks if the state of the button.  If the button stays pressed for more 50ms in a row then it's considered a valid press.]  
    */
void Check_Button(void);

unsigned char Read_SW0(void);

#endif