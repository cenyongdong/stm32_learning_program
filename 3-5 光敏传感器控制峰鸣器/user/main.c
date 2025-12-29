#include "stm32f10x.h"                  // Device header
#include "Delay.h"
#include "buzzer.h"
#include "lightSensor.h"

uint8_t keyNum;

int main(void)
{
	buzzer_Init();
	lightSensor_Init();
	
	while(1)
	{
		if(lightSensor_Get()==1)
			buzzer_on();
		else
			buzzer_off();
	}
}
