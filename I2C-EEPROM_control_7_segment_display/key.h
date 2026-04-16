#ifndef __KEY_H__
#define __KEY_H__

#include <REGX52.H>
#include "DELAY.H"

sbit K1 = P3^1;
sbit K2 = P3^0;
sbit K3 = P3^2;
sbit K4 = P3^3;
#define K1_PRESS 1
#define K2_PRESS 2
#define K3_PRESS 3
#define K4_PRESS 4
#define NO_PRESS 0

unsigned char key_scan();

#endif