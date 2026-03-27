#include <stdio.h>

//Function to Update the Value using Pointer
void modify_value_using_func(int **ptr);

//Main Function
void main()
{
	//Declare a Variable
	int x = 10;

	// Declare a Pointer to X Variable
	int *ptr = &x;

	//Print the value of x before Updating
	printf("Value before updating value = %d\n", x);

	//Update the value of x 
	modify_value_using_func(&ptr);

	//Print the value of x After Updating
	printf("Value After updating value = %d\n", x);

	
}

void modify_value_using_func(int **ptr)
{
	**ptr = 100;
}

