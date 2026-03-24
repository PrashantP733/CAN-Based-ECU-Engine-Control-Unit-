#include "ECU2_Sensors.h"
#include "adc.h"
#include "can.h"
#include "msg_id.h"
#include "uart.h"
#include "dkp.h"

uint16_t get_rpm(void)
{
    //Implement the rpm function
    return (uint16_t) read_adc(CHANNEL4) / 0.1705;
}

uint16_t get_engine_temp()
{
    //Implement the engine temperature function
}

char process_indicator(void)
{
    //Implement the indicator function
    char res;
    char ind = read_digital_keypad(1);
    if(ind == SWITCH1)
        res = '1';
    else if(ind == SWITCH2)
       res = '2';
    else if(ind == SWITCH3)
        res = '3';
    else if(ind == SWITCH4)
        res = '4';
    
    return res;
}