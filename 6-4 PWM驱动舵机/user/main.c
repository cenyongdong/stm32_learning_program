#include "stm32f10x.h"                  // Device header
#include "Servo.h"
#include "key.h"
#include "OLED.h"

uint8_t KeyNum;
float Angle;

int main(void)
{
	OLED_Init();
	key_init();
	Servo_Init();
	
	OLED_ShowString(1,1,"Angle:");
	
	
	while(1)
	{
		KeyNum=key_getNum();
		if(KeyNum==1)
		{
			Angle+=30;
			if(Angle>=180)
			{
				Angle=0;
			}
			
		}
		Servo_SetAngle(Angle);
		OLED_ShowNum(1,7,Angle,3);
	}
}
