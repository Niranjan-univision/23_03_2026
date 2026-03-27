#include <stdio.h>

//Declare a Function pointer prototype
typedef void (*CallbackFunction)(int);

//Declare Function prototype for functions to be called
void onSuccess(int value);
void onError(int value);

//declare a function which takes function pointer as argument
void Process_event(int data, CallbackFunction Cb);

//main entry point
void main()
{
	//Dummy data
	int data = 45;

	//Call Process event by passing fun as argument
	Process_event(data, onSuccess);

	//Call Failure evnt
	Process_event(-42, onError);
}

void onSuccess(int value)
{
	printf("Event Successfully occured with value = %d\n",value);
}

void onError(int value)
{
	printf("Event failed with value = %d\n",value);
}

void Process_event(int data, CallbackFunction Cb)
{
	printf("Processing data with value = %d\n", data);

	//Call the function
	Cb(data);
}
