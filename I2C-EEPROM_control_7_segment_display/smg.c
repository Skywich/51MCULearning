#include "smg.h"

//0~9 segment code 
unsigned char smg_code[10]={0x3f,0x06,0x5b,0x4f,0x66,0x6d,0x7d,0x07,0x7f,0x6f};


/*
*name:smg_display
*fuction:display number (0~255)
*input_value:end_position(3~8) dat
*return_value:void
*/
void smg_display(unsigned char position_end_temp,unsigned char dat[])
{
    unsigned char i=0 ;
    unsigned char position_start = position_end_temp - 3;
    unsigned char position_end = position_end_temp -1 ;
    
    
    for (i=position_start;i<=position_end;i++)
    {
        //digit selection
        switch(i)
        {
            case 7: C_138=0;B_138=0;A_138=0;break;
            case 6: C_138=0;B_138=0;A_138=1;break;
            case 5: C_138=0;B_138=1;A_138=0;break;
            case 4: C_138=0;B_138=1;A_138=1;break;
            case 3: C_138=1;B_138=0;A_138=0;break;
            case 2: C_138=1;B_138=0;A_138=1;break;
            case 1: C_138=1;B_138=1;A_138=0;break;
            case 0: C_138=1;B_138=1;A_138=1;break;
        }
        //segment selection
        smg_a_dp_port = smg_code[dat[i-position_start]];
        Delay10us(100);
        smg_a_dp_port = 0 ; //digit blanking
    }
    
    
    
}
