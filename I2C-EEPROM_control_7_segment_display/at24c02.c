#include "AT24C02.H"
#include "iic.h"

/*
*name:at24c02_write_1_byte
*fuction:write 1 dat to at24c02
*input_value:address: address of dat in at24c02; dat
*return_value:void
*/
void at24c02_write_1_byte(unsigned char address, unsigned char dat)
{
    iic_start();
    iic_write_byte(0xA0); //address of at24c02 eeprom
    iic_wait_ack();
    iic_write_byte(address);//address of dat
    iic_wait_ack();
    iic_write_byte(dat); //transmit dat
    iic_wait_ack();
    iic_stop();
    Delay1ms(10);
}


/*
*name:at24c02_read_1_byte
*fuction:read 1 dat from at24c02
*input_value:address: address starting to read in at24c02
*return_value:dat: dat just read
*/
unsigned char at24c02_read_1_byte(unsigned char address)
{
    unsigned char dat=0;
    
    iic_start();
    iic_write_byte(0xA0);//address of at24c02 mode write
    iic_wait_ack();
    iic_write_byte(address);//address of dat to read
    iic_wait_ack();
    iic_start();
    iic_write_byte(0xA1);//at24c02 mode read
    iic_wait_ack();
    dat = iic_read_byte(0);
    iic_stop();
    
    return dat;
}