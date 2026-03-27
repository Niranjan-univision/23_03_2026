#include <stdio.h>

//Function to Reset the Variable
void reset(int **ptr);

//main entry function
void main()
{
	//Declare a Pointer
	int *ptr1 = NULL;

	//Call the Reset Function
	reset(&ptr1);
	printf("1st Time Call = %d\n",*ptr1);

	reset(&ptr1);
	printf("2nd Time Call = %d\n", *ptr1);

	reset(&ptr1);
	printf("3rd Time Call = %d\n", *ptr1);
}

void reset(int **ptr)
{
	//Initilize the Static Variable
	static int var = 0;
	
	//Increment the Value
	var++;

	//Assign the pointer the value
	*ptr = &var;
}


