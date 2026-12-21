#include<stdio.h>

int main()
{
	int i = 11;
	
	void *ptr = &i;	
	printf("To fetch void pointer we have to use type casting :\n");
	//printf("%d",*ptr);		error: invalid use of void expression
	
	printf("%d\n",*(int *)ptr);
	
	return 0;
}
