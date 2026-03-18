#include <REGX52.H>
#include <DELAY.H>


sbit SER_595= P3^4;
sbit RCLK_595 = P3^5;
sbit SRCLK_595 = P3^6;

void hc595_write(unsigned char dat)
{
	unsigned char i=0;
	for(i=0;i<8;i++)
	{
		SER_595=dat>>7;
		dat<<=1;
		SRCLK_595=0;
		Delay10us(1);
		SRCLK_595=1;
		Delay10us(1);
	}
	RCLK_595=0;
	Delay10us(1);
	RCLK_595=1;
	Delay10us(1);
}