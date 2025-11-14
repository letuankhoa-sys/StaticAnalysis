#include <stdio.h>
#include "SensorIf.h"
#include "SensorApp.h"

void SensorApp_MainFunction(void)
{
    uint16 tempcheck; //init variable not used
    printf("Sensor temperature: %u °C\n", tempcheck);

    uint16 tempValue = SensorIf_ReadTemperature();
    printf("Sensor temperature: %u °C\n", tempValue);
}

//check misra C in CPPcheck

void foo(int x)
{
    int buf[10];
    if (x == 1000)
        buf[x] = 0; // <- ERROR
}