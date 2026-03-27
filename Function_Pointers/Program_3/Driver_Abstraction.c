#include <stdio.h>

//Declare struct to hold 2 func pointers
typedef struct
{
	void (*init)(void);
	void (*write)(int);
}UART_Driver;

//Declare Functions prototype for 2 UART devices
void UART1_Init(void);
void UART1_Write(int Data);

//Init and write for 2nd device
void UART2_Init(void);
void UART2_Write(int Data);

//main entry point
void main()
{
	//Initilise structure 
	UART_Driver UART1 = {UART1_Init,UART1_Write};
        UART_Driver UART2 = {UART2_Init,UART2_Write};

	//Call UART1
	UART1.init();
	UART1.write(100);

	//Call UART2
	UART2.init();
	UART2.write(200);
}

void UART1_Init(void)
{
	printf("UART1 Initlised\n");
}

void UART1_Write(int Data)
{
	printf("UART1 Wrote Data = %d\n", Data);
}

void UART2_Init(void)
{
	printf("UART2 Initlised\n");
}

void UART2_Write(int Data)
{
        printf("UART2 Wrote Data = %d\n", Data);
}


