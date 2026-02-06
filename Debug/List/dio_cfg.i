




  





  









  




typedef unsigned char mq_uint8;


   
 

 

 


 

 

 

 

 

 

 



 

 

 

 

 

 

 


 

 

 

 

 

 

 

 

 

 

 



 

 

 

 

 

 

 

 

 

 




 

 

 













 

 
enum port_direction {
	 
	port_input = 0x00u,
	
	 
	port_output = 0x1u
	};
	
 
enum port_pullUp {
	
	 
	port_PullDown = 0x0u,
	
	 
	port_PullUp = 0x1u
	};
	
 
enum port_value_e{
	
	 
	PORT_ZERO_VALUE = 0x0u,
	
	 
	PORT_ONE_VALUE = 0x1u
	};

enum port_edge{
	
	 
	PORT_RISING = 0xA5u,
	
	 
	PORT_FALLING = 0x5Au
	
};
	
 
enum port_pin
{
	 
	PORT_PIN0 = 0x0u,
	
	 
	PORT_PIN1 = 0x1u,
	
	 
	PORT_PIN2 = 0x2u,
	
	 
	PORT_PIN3 = 0x3u,
	
	 
	PORT_PIN4 = 0x4u,
	
	 
	PORT_PIN5 = 0x5u,
	
	 
	PORT_PIN6 = 0x6u,
	
	 
	PORT_PIN7 = 0x7u
};

enum port_interrupt_pin
{
	
	PORT_INTERRUPT_PIN0 = 0x01u,
	
	PORT_INTERRUPT_PIN1 = 0x02u,
	
	PORT_INTERRUPT_PIN2 = 0x04u,
	
	PORT_INTERRUPT_PIN3 = 0x08u,
	
	PORT_INTERRUPT_PIN4 = 0x10u,
	
	PORT_INTERRUPT_PIN5 = 0x20u,
	
	PORT_INTERRUPT_PIN6 = 0x40u,
	
	PORT_INTERRUPT_PIN7 = 0x80u
	
};
	
 
enum port_interrupt_e{
	
	 
	FALLING_EDGE = 0x2u,
	
	 
	RIZING_EDGE = 0x3u
	};
	
 
enum pin_interrupt_e{
	
	 
	PIN_INTERRUPT0 = 0x0u,
	
	 
	PIN_INTERRUPT1 = 0x1u,
	
	 
	PIN_INTERRUPT2 = 0x2u
};
	

 
enum dio_pullUp {
	
	 
	dio_PullDown = 0x0u,
	
	 
	dio_PullUp = 0x1u
	};



extern void dio_disable_pin_edge(enum pin_interrupt_e pin_interrupt_type,enum port_interrupt_pin interrupt_pin, enum port_edge edge_e);

extern void dio_enable_pin_edge(enum pin_interrupt_e pin_interrupt_type,enum port_interrupt_pin interrupt_pin, enum port_edge edge_e);

extern mq_uint8 dio_disable_pin_interrupt(mq_uint8 port_port_u8, mq_uint8 port_pin_u8, mq_uint8 port_edge_u8);

extern mq_uint8 dio_set_data_direction(mq_uint8 port_u8,mq_uint8 pin_u8, mq_uint8 direction_u8);

extern mq_uint8 dio_write_digital(mq_uint8 Port_u8, mq_uint8 Pin_u8, mq_uint8 Level_u8 );

extern void dio_interrupt_PORTA_handling(void);

extern void dio_init(void);











 
extern void dio_set_PullUp(mq_uint8 Port, mq_uint8 Pin, enum dio_pullUp dio_pullUpValue);










 
extern mq_uint8 dio_read_digital(mq_uint8 Port_u8, mq_uint8 Pin_u8);










 
extern void dio_toggle_pin(mq_uint8 Port, mq_uint8 Pin);




 
 
 

 

 

 

 

 

 

 


 


extern mq_uint8 dio_enable_pin_interrupt(mq_uint8 port_port_u8,mq_uint8 port_pin_u8, mq_uint8 port_edge_u8);






 


















 






 
extern void int0_interrupt_callback();






 
extern void int1_interrupt_callback(void);






 
extern void pcint0_interrupt_callback_rising_edge(mq_uint8 Pin_u8);







 
extern void pcint0_interrupt_callback_falling_edge(mq_uint8 Pin_u8);






 
extern void pcint1_interrupt_callback_rising_edge(mq_uint8 Pin_u8);






 
extern void pcint1_interrupt_callback_falling_edge(mq_uint8 Pin_u8);






 
extern void pcint2_interrupt_callback_rising_edge(mq_uint8 Pin_u8);






 
extern void pcint2_interrupt_callback_falling_edge(mq_uint8 Pin_u8);






 
extern void pcint3_interrupt_callback_rising_edge(mq_uint8 Pin_u8);






 
extern void pcint3_interrupt_callback_falling_edge(mq_uint8 Pin_u8);






 
extern void pcint4_interrupt_callback_rising_edge(mq_uint8 Pin_u8);






 
extern void pcint4_interrupt_callback_falling_edge(mq_uint8 Pin_u8);


extern void pcint0_interrupt_calback(mq_uint8 Pin_u8);

 
void int0_interrupt_callback(void){
	 
}



 
void int1_interrupt_callback(void){
	 
}


 
void pcint0_interrupt_callback_rising_edge(mq_uint8 Pin_u8)
{
      if (Pin_u8 == PIN_1_ENC)
      {
         (void)enc_handler(ENC_1_PHASE_A);
      } 
      if (Pin_u8 == PIN_2_ENC)
      {
	 (void)enc_handler(ENC_1_PHASE_B);
      }	
}


 
void pcint0_interrupt_callback_falling_edge(mq_uint8 Pin_u8)
{
      if (Pin_u8 == PIN_1_ENC)
      {
         (void)enc_handler(ENC_1_PHASE_A);
      } 
      if (Pin_u8 == PIN_2_ENC)
      {
	 (void)enc_handler(ENC_1_PHASE_B);
      }	

}


 
void pcint1_interrupt_callback_rising_edge(mq_uint8 Pin_u8)
{

}


 
void pcint1_interrupt_callback_falling_edge(mq_uint8 Pin_u8)
{
 
}




	 
	void pcint2_interrupt_callback_falling_edge(mq_uint8 Pin_u8)
	{
		 
	}



	 
	void pcint2_interrupt_callback_rising_edge(mq_uint8 Pin_u8)
	{
		 
	}



	 
	void pcint3_interrupt_callback_rising_edge(mq_uint8 Pin_u8)
	{
		 
	}



	 
	void pcint3_interrupt_callback_falling_edge(mq_uint8 Pin_u8)
	{
		 
	}



	 
	void pcint4_interrupt_callback_rising_edge(mq_uint8 Pin_u8)
	{
		 
	}



	 
	void pcint4_interrupt_callback_falling_edge(mq_uint8 Pin_u8)
	{
		 
	}




	 
	void pcint0_interrupt_callback(mq_uint8 Pin_u8)
	{
		
	}
	
