#include "stm32f10x.h"                  // Device header
#include "stm32f10x.h"
#include "OLED.h"
uint8_t keyNum;

int main(void)
{
	OLED_Init();
	OLED_ShowString(1,1,"hello World");
	OLED_ShowNum(2,1,12345,5);
	OLED_ShowSignedNum(3,1,11,2);
	OLED_ShowSignedNum(4,1,-111,3);
	
	while(1)
	{
	}
}
