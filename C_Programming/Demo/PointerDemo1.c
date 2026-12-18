/*
Now write a C program that:
1. Declares two integers: a = 100, b = 200.
2. Creates a pointer pointing to a.
3. Prints the value of a using the pointer.
4. Changes the pointer to point to b.
5. Changes b to 500 using the pointer.
6. Prints both a and b.
Compile it yourself using GCC.
*/


#include<stdio.h>

int main(void)
{
	int a  = 100;
	int b = 200;
	
	int *ptr = &a;
	printf("%d\n",*ptr);	//100
	
	ptr = &b;
	
	*ptr = 500;
	
	printf("%d\n",a);	//100
	
	printf("%d\n",b);	//500
	

	return 0;
}
