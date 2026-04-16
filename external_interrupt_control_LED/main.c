#include <REGX52.H>
#include <intrins.h>



sbit LED0 = P2^0;

void Delay1ms(void)	//@11.0592MHz
{
	unsigned char data i, j;

	_nop_();
	i = 2;
	j = 199;
	do
	{
		while (--j);
	} while (--i);
}


void exti0_init()
{
	IT0=1;
	EA=1;
	EX0=1;
}


void main()
{
	LED0=1;
	exti0_init();
	while(1)
	{
		
	}
}

void exti0() interrupt 0
{
	Delay1ms();
	if(P3_2==0)
	{
		LED0 = !LED0;
	}
}