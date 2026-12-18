#include<stdio.h>
#include<stdbool.h>

int main()
{
	int a = 4;
	
	int short b = 2;
	
	char c = 'a';
	
	printf("Size of int :  %ld\n",sizeof(a));	//4
	
	printf("Size of short :  %ld\n",sizeof(b));	//2
	
	printf("Size of short char  :  %ld\n",sizeof(c));		//1

	return 0;
}
