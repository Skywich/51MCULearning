#ifndef __SMG_H__
#define __SMG_H__

#include <REGX52.H>
#include "DELAY.h"

sbit A_138=P2^2;
sbit B_138=P2^3;
sbit C_138=P2^4;

sfr smg_a_dp_port = 0x80;

void smg_display(unsigned char position_start_temp,unsigned char position_end_temp,unsigned char dat[]);

#endif