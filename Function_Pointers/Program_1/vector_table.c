#include <stdio.h>

//Define Function Pointer
typedef void (*ISR_Handler)(void);

//Define Function prototypes
void Reset_Handler(void);
void NMI_Handler(void);
void HardFault_Handler(void);

//Declare Vector Table
ISR_Handler vector_table[]=
{
	Reset_Handler,
	NMI_Handler,
	HardFault_Handler
};

//Main entry point
void main()
{
	//Call Reset handler
	vector_table[0]();

	//Call NMI Handler
	 vector_table[1]();
	
	 //Call HardFault_handler
	vector_table[2]();
}



void Reset_Handler(void)
{
	printf("Reset Handler Called\n");
}

void NMI_Handler(void)
{
        printf("NMI_Handler Called\n");
}

void HardFault_Handler(void)
{
	printf("Hard Fault Handler Called\n");
}

