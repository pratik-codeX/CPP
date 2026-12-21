#include<stdio.h>

int extern j;
int main()
{	
	int i;		//contains garbage if not initialized
	
	printf("%d\n",i);
	printf("%d\n",j);
	
	return 0;
}
