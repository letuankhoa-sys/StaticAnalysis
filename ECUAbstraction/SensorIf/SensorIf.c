#include "SensorIf.h"

uint16 SensorIf_ReadTemperature(void)
{
    uint16 Adc_ReadChannel(uint8 channel);
    uint16 value = Adc_ReadChannel(0U);
    return value;
}

void SensorIf_Init(void)
{
}
