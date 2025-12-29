#include "stm32f10x.h"                  // Device header
#include "Delay.h"
#include "LED.h"
#include "key.h"

uint8_t keyNum;

int main(void)
{
	LED_Init();
	key_init();
	
	while(1)
	{
		keyNum=key_getNum();
		if(keyNum==1)
			LED1_turn();
		if(keyNum==2)
			LED2_turn();
	}
}
