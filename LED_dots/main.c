#include <REGX52.H>
#include <DELAY.h>
#include <74hc595.h>


typedef unsigned int u16;
typedef unsigned char u8;
	
sbit SER_595= P3^4;
sbit RCLK_595 = P3^5;
sbit SRCLK_595 = P3^6;

u8 write_buf[8]={0x01,0x02,0x04,0x08,0x10,0x20,0x40,0x80};

void main()
{
	
	u8 i=0;//变量声明必须放函数最前面
	P0 = 0x00;
	
	while(1)
	{	
		for(i=0;i<8;i++)
		{	
			hc595_write(0x00);
			hc595_write(write_buf[i]);
			Delay1ms(200);
		}
	}
	
}