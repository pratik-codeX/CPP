#include<stdio.h>

int main()
{
	int i = 0;
	
	i++;	//1
	
	int n = i++; 		//n = 1, i = 2;
		
	printf("%d\n",i);	//2
	printf("%d\n",n);		//1
		
	printf("%d\n",i++);  		//2
	
	printf("%d\n",i);		//3		
	return 0;
}
