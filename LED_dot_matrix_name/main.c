#include <REGX52.H>
#include <DELAY.h>
#include "74hc595_data_input.H"



unsigned char dot_matrix_col[8]={0x7f,0xbf,0xdf,0xef,0xf7,0xfb,0xfd,0xfe};
unsigned char dot_matrix_row[8]={0x00,0x60,0x6E,0x1C,0x1C,0x6E,0x60,0x00};


void main ()
{
	unsigned char i;
	while(1)
	{

		for(i=0;i<8;i++)
		{
			P0=dot_matrix_col[i];
			hc595_input(dot_matrix_row[i]);
			Delay1ms(1);
			hc595_input(0x00);
		}
	}
}