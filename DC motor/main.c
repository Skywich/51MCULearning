#include <REGX52.H>
#include <intrins.h>


void Delay5000ms(void)	//@11.0592MHz
{
	unsigned char data i, j, k;

	_nop_();
	i = 36;
	j = 5;
	k = 211;
	do
	{
		do
		{
			while (--k);
		} while (--j);
	} while (--i);
}

sbit DC_motor=P1^0;

void main ()
{
	DC_motor = 1;
	Delay5000ms();
	DC_motor = 0;
	
	while(1)
	{
		
	}
}
