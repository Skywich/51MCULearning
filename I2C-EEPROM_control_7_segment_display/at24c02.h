#ifndef __AT24C02_H__
#define __AT24C02_H__

#include <REGX52.H>
#include "DELAY.H"

void at24c02_write_1_byte(unsigned char address, unsigned char dat);
unsigned char at24c02_read_1_byte(unsigned char address);

#endif