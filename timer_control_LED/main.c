#include <REGX52.H>



sbit LED = P2^0;

void Timer0_Init(void)		//1毫秒@11.0592MHz
{
	TMOD &= 0xF0;			//设置定时器模式
	TMOD |= 0x01;			//设置定时器模式
	TL0 = 0x66;				//设置定时初始值
	TH0 = 0xFC;				//设置定时初始值
	TF0 = 0;				//清除TF0标志
	TR0 = 1;				//定时器0开始计时
	ET0 = 1;				//使能定时器0中断
	EA=1;
}

void main ()
{
	LED = 0;
	Timer0_Init();
	while(1)
	{
		
	}
}

void Timer0_Isr(void) interrupt 1
{
	static unsigned int i=0;
	TL0 = 0x66;				//设置定时初始值
	TH0 = 0xFC;				//设置定时初始值
	i++;
	if(i==1000)
	{
		LED = !LED;
		i=0;
	}
}
