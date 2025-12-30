#include "stm32f10x.h"                  // Device header
#include "Motor.h"
#include "key.h"
#include "OLED.h"

uint8_t KeyNum;
int8_t Speed;

int main(void)
{
	OLED_Init();
	Motor_Init();
	key_init();
	
	OLED_ShowString(1,1,"Speed:");
	while(1)
	{
		KeyNum=key_getNum();
		if(KeyNum==1)
		{
			Speed+=20;
			if(Speed>100)
			{
				Speed=-100;
			}
		}
		Motor_SetSpeed(Speed);
		OLED_ShowSignedNum(1,7,Speed,3);
	}
}
