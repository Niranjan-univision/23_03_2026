#include <stdio.h>

//Function to Swap two Pointers
void swaptwopointers(int **ptr1, int **ptr2);

//main entry point
void main()
{
	//Declare two variables
	int x = 10;
	int y = 20;

	//Declare two Pointers to point to x and y
	int *ptr1 = &x;
	int *ptr2 = &y;

	//Before Swaping Print the values
	printf("Value of ptr1 = %d\n", *ptr1);
	printf("Value of ptr2 = %d\n", *ptr2);

	//Swap the Pointers
	swaptwopointers(&ptr1, &ptr2);

	//After Swaping Print the values
        printf("Value of ptr1 = %d\n", *ptr1);
        printf("Value of ptr2 = %d\n", *ptr2);
	
}

void swaptwopointers(int **ptr1, int **ptr2)
{
	int *temp = *ptr1;
	*ptr1 = *ptr2;
	*ptr2 = temp;
}



