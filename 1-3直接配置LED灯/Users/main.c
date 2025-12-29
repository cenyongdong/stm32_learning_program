#include "stm32f10x.h"                  // Device header

void Delay(unsigned int count)
{
	while(count--);
}
int main(void)
{
	RCC->APB2ENR |= RCC_APB2Periph_GPIOB;
	
	GPIOB->CRL &= ~0x000000ff;
	GPIOB->CRL |= 0x00000033;
	
	GPIOB->ODR |= (1 << 1);
	GPIOB->ODR &= ~(1 << 0);
	while(1)
	{
	}
}
