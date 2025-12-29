#include "stm32f10x.h"                  // Device header

int main(void)
{
	*((unsigned int *)0x40021018) |= (1 << 4);
	
	*((unsigned int *)0x40011004) &= ~(0xF << 20); 
    *((unsigned int *)0x40011004) |= (3 << 20);
	
	*((unsigned int *)0x4001100C) &= ~(1 << 13);
	while(1)
	{
		
	}
}
