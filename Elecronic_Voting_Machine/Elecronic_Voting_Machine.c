/*
 * Elecronic_Voting_Machine.c
 *
 * Created: 26/05/2025 07:24:20 م
 *  Author: Hager
 */ 


//#include <avr/io.h>
#define F_CPU 8000000UL
#include <util/delay.h>
#include "std_macros.h"
#include "std_types.h"
#include "PUSH_BUTTON.h"
#include "LCD.h"

	uint16 counter_A = 0X0000;
	uint16 counter_B = 0X0000;
	uint16 counter_C = 0X0000;
	uint16 counter_D = 0X0000;
	
int main(void)
{
	LCD_INIT();
	PUSH_BUTTON_INIT('B',GPIO_PIN3);
	PUSH_BUTTON_INIT('B',GPIO_PIN4);
	PUSH_BUTTON_INIT('B',GPIO_PIN5);
	PUSH_BUTTON_INIT('B',GPIO_PIN6);
	PUSH_BUTTON_INIT('B',GPIO_PIN7);
	
	LCD_SEND_STRING("A=0");
	LCD_MOVE_CURSOR(1,12);
	LCD_SEND_STRING("B=0");
	LCD_MOVE_CURSOR(2,1);
	LCD_SEND_STRING("C=0");
	LCD_MOVE_CURSOR(2,12);
	LCD_SEND_STRING("D=0");
	
	
    while(1)
    {
		
        //TODO:: Please write your application code 
		if(PUSH_BUTTON_READ('B',GPIO_PIN3) ==1)
		{
			counter_A++;
			LCD_MOVE_CURSOR(1,3);
			if(counter_A<10)
			{
				LCD_SEND_CHAR(counter_A+48);
			}
			else if((counter_A>=10)&&(counter_A<100))
			{
				LCD_SEND_CHAR(counter_A/10+48);
				LCD_SEND_CHAR(counter_A%10+48);
			}
			else if((counter_A>=100)&&(counter_A<1000))
			{
				LCD_SEND_CHAR(counter_A/100+48);
				LCD_SEND_CHAR((counter_A%100)/10+48);
				LCD_SEND_CHAR(counter_A%10+48);
			}
			else{}
			
		}		
		else if(PUSH_BUTTON_READ('B',GPIO_PIN4) ==1)
		{
			counter_B++;
			LCD_MOVE_CURSOR(1,14);
			if(counter_B<10)
			{
				LCD_SEND_CHAR(counter_B+48);
			}
			else if((counter_B>=10)&&(counter_B<100))
			{
				LCD_SEND_CHAR(counter_B/10+48);
				LCD_SEND_CHAR(counter_B%10+48);
			}
			else if((counter_B>=100)&&(counter_B<1000))
			{
				LCD_SEND_CHAR(counter_B/100+48);
				LCD_SEND_CHAR((counter_B%100)/10+48);
				LCD_SEND_CHAR(counter_B%10+48);
			}
		    else{}
			
		}	
		else if(PUSH_BUTTON_READ('B',GPIO_PIN5) ==1)
		{
			counter_C++;
			LCD_MOVE_CURSOR(2,3);
			if(counter_C<10)
			{
				LCD_SEND_CHAR(counter_C+48);
			}
			else if((counter_C>=10)&&(counter_C<100))
			{
				LCD_SEND_CHAR(counter_C/10+48);
				LCD_SEND_CHAR(counter_C%10+48);
			}
			else if((counter_C>=100)&&(counter_C<1000))
			{
				LCD_SEND_CHAR(counter_C/100+48);
				LCD_SEND_CHAR((counter_C%100)/10+48);
				LCD_SEND_CHAR(counter_C%10+48);
			}
		 else{}
		}
		else if(PUSH_BUTTON_READ('B',GPIO_PIN6) ==1)
		{
			counter_D++;
			LCD_MOVE_CURSOR(2,14);
			
			if(counter_D<10)
			{
				LCD_SEND_CHAR(counter_D+48);
			}
			else if((counter_D>=10)&&(counter_D<100))
			{
				LCD_SEND_CHAR(counter_D/10+48);
				LCD_SEND_CHAR(counter_D%10+48);
			}
			else if((counter_D>=100)&&(counter_D<1000))
			{
				LCD_SEND_CHAR(counter_D/100+48);
				LCD_SEND_CHAR((counter_D%100)/10+48);
				LCD_SEND_CHAR(counter_D%10+48);
			}
		    else{}
		}
		else if (PUSH_BUTTON_READ('B',GPIO_PIN7))
		{
			counter_A = 0X0000;
			counter_B = 0X0000;
			counter_C = 0X0000;
			counter_D = 0X0000;
			LCD_MOVE_CURSOR(1,1);
			LCD_SEND_STRING("A=0  ");
			LCD_MOVE_CURSOR(1,12);
			LCD_SEND_STRING("B=0  ");
			LCD_MOVE_CURSOR(2,1);
			LCD_SEND_STRING("C=0  ");
			LCD_MOVE_CURSOR(2,12);
			LCD_SEND_STRING("D=0  ");
			LCD_MOVE_CURSOR(1,1);
		}	
		else{}
		_delay_ms(200);			
    }
}