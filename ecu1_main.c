#include "adc.h"
#include "can.h"
#include "ecu1_Sensors.h"
#include "msg_id.h"
#include "uart.h"
#include <stdint.h>
#include <stdio.h>

#define _XTAL_FREQ 20000000


void init_config()
 {
    init_adc();
    init_can();
   init_uart();
 }

void main()
{
    //Call the functions
    init_config();
    while(1)
    {
        
        char buff[4];
        uint16_t msg_id;
        char data[5];
        uint16_t len; 
        uint16_t speed = get_speed();
//        print(speed);
        if(speed >=0 && speed <= 9) len=1;
        else if(speed >=10 && speed <= 99) len=2;
        else if(speed == 100) len=3;
        sprintf(buff,"%hd",speed);
//        putsr(buff);
//        putcharr('_');
        unsigned char gear = get_gear_pos();
        if(gear >= 1 && gear <= 5)
        {
            gear = '0' + gear;
        }
        else if(gear != 'R')
        {
            gear = 'N';
        }
        
//        putcharr(gear);
//        putsr("\n\r");
        // print the speed in the ssd or tera turn
        
        
               
        //char dataa[5];
        
        can_transmit(SPEED_MSG_ID,buff,len);
        __delay_ms(80);
        
        
//        can_receive(&msg_id,data,&len);
//        data[len] = '\0';
//        if(msg_id == SPEED_MSG_ID)
//        {
////            data[3]='\0';
//         // clcd_print(data,LINE2(1));
////            data[3]='\0';
//            putsr(data);            
//            putsr("__");
//            // putsr("\n\r");
//        }
        
        can_transmit(GEAR_MSG_ID,&gear,1);
        __delay_ms(80);
        
        
//      can_receive(&msg_id,data,&len);
//        data[len]='\0';
//        if(msg_id == GEAR_MSG_ID)
//       {
////            data[0]='G';
////             data[1]='\0';
//      //clcd_print("hi",LINE2(5));
////           putsr(data);
//           putcharr(data[0]);
//            putsr("\n\r");
//        }
//        
       
    }
}