#ifndef __595INPUT_H__
#define __595INPUT_H__

sbit SER=P3^4;
sbit SRCLk=P3^6;
sbit RCLK=P3^5;

void hc595_input(unsigned char dat);

#endif