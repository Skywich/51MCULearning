#ifndef __IIC_H__
#define __IIC_H__

#include "DELAY.h"
#include <REGX52.H>

sbit IIC_SCL = P2^1;
sbit IIC_SDA = P2^0;

void iic_start();
void iic_stop();
void iic_ack();
void iic_nack();
unsigned char iic_wait_ack();
void iic_write_byte(unsigned char dat);
unsigned char iic_read_byte(unsigned char ifack);

#endif