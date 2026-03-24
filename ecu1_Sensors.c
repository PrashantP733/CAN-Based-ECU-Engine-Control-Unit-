#include "ecu1_Sensors.h"
#include "adc.h"
#include "can.h"
#include "msg_id.h"
#include "uart.h"
#include "dkp.h"


uint16_t get_speed(void)
{
    // Implement the speed function
    return (uint16_t) read_adc(CHANNEL4) / 10.23;
}

 unsigned char get_gear_pos(void)
{
    // Implement the gear function
    static unsigned char gear = 0;
    char key = read_digital_keypad(1);
    
    if(key == SWITCH1)
    {
        if(gear == 'R' || gear == 'N')
        {
            gear = 1;
        }
        else if(gear < 5)
            gear++;
    }
    else if(key == SWITCH2)
    {
        if(gear > 1 && gear != 'R' && gear != 'N')
            gear--;
    }
    else if(key == SWITCH3)
    {
        gear = 'R';
    }
    else if(key == SWITCH4)
    {
        gear = 'N';
    }
    return gear;    
}