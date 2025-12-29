#include "stm32f10x.h"                  // Device header
#include "Timer.h"
#include "OLED.h"

uint8_t Num;

int main(void)
{
	OLED_Init();
	Timer_Init();
	
	OLED_ShowString(1,1,"Num:");
	
	
	while(1)
	{
		OLED_ShowNum(1,5,Num,5);
	}
}
