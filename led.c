/*
 * File:   led.c
 * Author: HP
 *
 * Created on 5 November, 2025, 10:09 AM
 */


#include <xc.h>
#include "led.h"

void init_led(void)
{
    TRISB = 0X00;
    PORTB = 0X00;
}
void pattern1(void)
{
    PORTB = 0X00;
}
void pattern2(void)
{
    static int count = 0;
    if(count++ == 50000)
    {
        count=0;
        PORTB = 0X03;
    }    
    else
        PORTB = 0X00;
}
void pattern3(void)
{
    static int count = 0;
    if(count++ == 50000)
    {
        count=0;
        PORTB = 0XC0;
    }    
    else
        PORTB = 0X00;
}
void pattern4(void)
{
    static int count = 0;
    if(count++ == 50000)
    {
        count=0;
        PORTB = 0XC3;
    }    
    else
        PORTB = 0X00;
}
