#include <REGX52.h>
#include "UART.H"
#include "Delay.h"




unsigned char GotChar;
void main ()
{
	
	UART_Init();
	
	while(1)
	{

	}
}

void UART_Routine() interrupt 4
{
	if(RI==1)
	{
		RI=0;
		UART_SendByte(SBUF);	
	}

}