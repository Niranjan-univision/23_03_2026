#include <stdio.h>

//Function to Point Max
void PointToMax(int **ptr, int *a, int *b);

//Main Entry Point
void main()
{
	//Declare a Variable
	int a = 10;
	int b = 20;

	//Declare Pointers for both a and b
	int *ptrfora = &a;
	int *ptrforb = &b;

	//Declare a Pointer to Point Max
	int *ptrformax;

	//Update the Pointer
	PointToMax(&ptrformax, &a, &b);

	//print the max value
	printf("Value of Maximum between a and b is %d\n", *ptrformax);
}

void PointToMax(int **ptr, int *a, int *b)
{
	//Check which is max
	**ptr = (*a > *b)? *a:*b;
}
