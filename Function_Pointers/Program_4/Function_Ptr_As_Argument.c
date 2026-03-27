#include <stdio.h>


//Declare a function that takes function pointer as argument
void Process_Event(int Data, void (*CallBack)(int));

//Declare a function that executes when CallBack is Called
void CallBack(int Data);

//Main Entry Point
void main()
{
	//Declare a Data
	int Data = 10;

	//Call Process Event
	Process_Event(Data,CallBack);
}

void Process_Event(int Data, void (*CallBack)(int))
{
	printf("Processing Event Number = %d\n", Data);

	CallBack(Data);
}

void CallBack(int Data)
{
	printf("Callback called with data = %d\n", Data);
}
