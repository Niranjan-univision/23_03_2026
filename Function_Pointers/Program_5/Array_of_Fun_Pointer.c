#include <stdio.h>

//declare add and sub
int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }

//decalre function pointer array
int (*ops[2])(int, int) = {add, sub};

//main entry point
void main()
{
	printf("%d\n", ops[0](5, 3)); // add
	printf("%d\n", ops[1](5, 3)); // sub
}

