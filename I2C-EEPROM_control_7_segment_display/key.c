#include "key.h"

/*
K1_press write
K2_press read
K3_press add 1
K4_press clear writeborad
*/

unsigned char key_scan()
{
	if(K1==0||K2==0||K3==0||K4==0)
	{
		Delay10us(20);
		if(K1==0)
		{
			while(K1==0);
			Delay10us(20);
			return K1_PRESS;
		}
		else if(K2==0)
		{
			while(K2==0);
			Delay10us(20);
			return K2_PRESS;
		}
		else if(K3==0)
		{
			while(K3==0);
			Delay10us(20);
			return K3_PRESS;
		}
		else if(K4==0)
		{
			while(K4==0);
			Delay10us(20);
			return K4_PRESS;
		}
	}
	return NO_PRESS;
}