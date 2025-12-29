#include "stm32f10x.h"                  // Device header

#ifndef __LIGHT_SENSOR_H

#define __LIGHT_SENSOR_H

void lightSensor_Init(void);
uint8_t lightSensor_Get(void);


#endif
