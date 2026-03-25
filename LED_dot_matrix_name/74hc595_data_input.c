#include <REG52.H>
#include "DELAY.h"

sbit SER=P3^4;
sbit SRCLK=P3^6;
sbit RCLK=P3^5;
void hc595_input(unsigned char dat)
{
	unsigned char i;
	for(i=0;i<8;i++)
	{
		SER=dat>>7;
		dat<<=1;
		SRCLK=0;
		Delay10us(1);
		SRCLK=1;
		Delay10us(1);
	}
	RCLK=0;
	Delay10us(1);
	RCLK=1;
	Delay10us(1);
}