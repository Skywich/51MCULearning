#include "iic.h"


/*
*name:START
*fuction:start iic signal transmit
*input_value:void
*return_value:void
*/
void iic_start()
{
    IIC_SDA = 1;//如果把该条语句放在SCL后面，第二次读写会出现问题
    Delay10us(1); 
    IIC_SCL = 1;
    Delay10us(1);
    IIC_SDA=0;
    Delay10us(1);
    IIC_SCL = 0;
    Delay10us(1);
}

/*
*name:iic_stop
*fuction:stop iic signal trasmit
*input_value:void
*return_value:void
*/
void iic_stop()
{
    IIC_SDA=0;
    Delay10us(1);
    IIC_SCL = 1;
    Delay10us(1);
    IIC_SDA = 1;
    Delay10us(1);

}


/*
*name:iic_ack
*fuction:acknowledge after 1 byte received
*input_value:void
*return_value:void
*/
void iic_ack()
{
    IIC_SCL = 0;
    IIC_SDA =0;
    Delay10us(1);
    IIC_SCL = 1;
    Delay10us(1);
    IIC_SCL = 0;
}

/*
*name:iic_nack
*fuction:not acknowledge after 1 byte received
*input_value:void
*return_value:void
*/
void iic_nack()
{
    IIC_SCL = 0;
    IIC_SDA = 1;
    Delay10us(1);
    IIC_SCL = 1 ;
    Delay10us(1);
    IIC_SCL = 0;
}

/*
*name:iic_wait_ack
*fuction:wait for acknowledge
*input_value:void
*return_value:0 for ack, 1 for nack 
*/
unsigned char iic_wait_ack()
{
    unsigned char time_temp = 0;
    IIC_SCL = 1;
    Delay10us(1);
    while(IIC_SDA)
    {
        time_temp++;
        if(time_temp>100)
        {
            iic_stop();
            return 1;
        }
    }
    IIC_SCL = 0;
    return 0;
}


/*
*name:iic_write_byte
*fuction:transmit 1 byte of dat
*input_value:dat :the dat to transmit
*return_value:void
*/
void iic_write_byte(unsigned char dat)
{
    unsigned char i=0;
    IIC_SCL = 0;
    for(i=0;i<8;i++)
    {
        if((dat&0x80)>0)
        {
            IIC_SDA = 1;
        }
        else
        {
            IIC_SDA = 0;
        }
        dat<<=1;
        Delay10us(1);
        IIC_SCL = 1;
        Delay10us(1);
        IIC_SCL = 0;
        Delay10us(1);
    }
}


/*
*name:iic_read_byte
*fuction:read 1 byte of dat
*input_value:ifack :1 for ack, 0 for nack
*return_value:received dat
*/
unsigned char iic_read_byte(unsigned char ifack)
{
    unsigned char i=0, receive =0;
    
    for(i=0;i<8;i++)
    {
        IIC_SCL = 0;
        Delay10us(1);
        IIC_SCL = 1;
        receive<<=1;
        if (IIC_SDA)
        {
            receive++;
        }
        Delay10us(1);
    }
    if(!ifack)
    {
        iic_nack();
    }
    else
    {
        iic_ack();
    }
    return receive;
}
