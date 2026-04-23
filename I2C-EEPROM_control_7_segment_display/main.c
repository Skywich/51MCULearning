#include <REGX52.H>
#include "key.h"
#include "smg.h"
#include "at24c02.h"

#define EEPROM_ADDRESS 0    //存入eeprom的起始地址

void main ()
{
    unsigned char display_digit[3] = 0;
	unsigned char key_temp;
    unsigned char digit = 0;

	while(1)
	{
        //获取按键信息，并进行对应操作
        key_temp = key_scan();
        if(key_temp==K1_PRESS)
        {
            at24c02_write_1_byte(EEPROM_ADDRESS,digit);
        }
        else if(key_temp==K2_PRESS)
        {
            digit = at24c02_read_1_byte(EEPROM_ADDRESS);
        }
        else if(key_temp==K3_PRESS)
        {
            if(digit <= 254)
                digit++;
            else
                digit = 255;
        }
        else if(key_temp==K4_PRESS)
        {
            digit = 0;
        }
        
        //转换信息，并显示
        display_digit[0] = digit/100;
        display_digit[1] = digit%100/10;
        display_digit[2] = digit%100%10;
        smg_display(8,display_digit);
        
	}
}