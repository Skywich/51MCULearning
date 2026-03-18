#include <REGX52.H>
#include "UART.H"



void main ()
{
	unsigned char str[]="Hello,STC89C52RC!";
	unsigned char i;
	UART_Init();

	
	for(i=0;str[i]!='\0';i++)
	{
		SBUF=str[i];
		while(TI!=1);
		TI=0;
	}

	while(1)
	{
		
	}
}

void UART_Routine() interrupt 4
{
	if(TI==1)
	{
		TI=0;
	}
}