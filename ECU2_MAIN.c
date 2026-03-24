/*
 * File:   ECU2_MAIN.c
 * Author: HP
 *
 * Created on 4 November, 2025, 1:35 PM
 */


#include <xc.h>
#include "ECU2_Sensors.h"
#include "adc.h"
#include "can.h"
#include "msg_id.h"
#include "uart.h"
//#include "led.h"
#include <stdio.h>

#define _XTAL_FREQ 8000000 

void init_config()
 {
    init_adc();
    init_can();
//    init_uart();
    //init_led();
 }

void main()
{
    init_config();
    //call the functions
    while(1)
    {
         char buff[4];
         uint8_t len;
         //int data;
         
        uint16_t rpm = get_rpm();
        if(rpm >=0 && rpm <= 9) len=1;
        else if(rpm >=10 && rpm <= 99) len=2;
        else if(rpm >=100 && rpm <= 999) len=3;
        else if(rpm >=1000 && rpm <= 6000) len=4;
        
        //__delay_ms(80);
        
        sprintf(buff,"%d",rpm);
//            putsr(buff);
//            putcharr('_');
//           putsr("\n\r");
           
           can_transmit(RPM_MSG_ID,buff,len);
        __delay_ms(20);
        
//         uint16_t msg_id;
          char data[2];
//          uint16_t len;  
//
//         can_receive(&msg_id,data,&len);
//         data[len]='\0';
//         
//         if(RPM_MSG_ID == msg_id)
//         {
//             putsr(data);
//            //putcharr('_');
//           putsr("\n\r");
//         }
//         

        char ind = process_indicator();
        
        
       
        
        can_transmit(INDICATOR_MSG_ID,&ind,1);
        __delay_ms(80);
    }
    
}
