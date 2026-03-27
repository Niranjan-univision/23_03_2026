#include <stdio.h>

//Safe Assign pointer from main
void safe_assign(int **ptr);

//main entry point
void main()
{
	//declare a pointer
	int *ptr1 = NULL;

	//assign *ptr to valid address
	safe_assign(&ptr1);

	if(ptr1 == NULL)
		printf("Ptr is Pointing to NULL\n");
	else
		printf("Ptr is Pointing to %p\n", ptr1);
}

//Safe Assign pointer from main
void safe_assign(int **ptr)
{
	//Declare static variable
	static int x = 10;

	//Assign this address to *ptr
	*ptr = &x;

	//print the address of x to cross verify
	printf("Address of x = %p\n",*ptr);
}

