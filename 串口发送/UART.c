#include <REGX52.H>
/**
  *@brief  UART初始化，接发，8位数据重载，中断使能，中断倍率，9600bps@11.0592MHz
  *@param  无
  *@retval 无
  */
void UART_Init(void)	//9600bps@11.0592MHz
{
	PCON |= 0x80;		//使能波特率倍速位SMOD
	SCON = 0x50;		//8位数据,可变波特率
	TMOD &= 0x0F;		//设置定时器模式
	TMOD |= 0x20;		//设置定时器模式
	TL1 = 0xFA;			//设置定时初始值
	TH1 = 0xFA;			//设置定时重载值
	ET1 = 0;			//禁止定时器中断
	EA=1;               //总体中断使能
	ES=0;               //串口中断使能
	TR1 = 1;			//定时器1开始计时
}