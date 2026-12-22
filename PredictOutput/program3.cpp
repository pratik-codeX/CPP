#include<stdio.h>


int top = 0;

char fun1()
{
	char ch[]={'a','b','c','(','d','e'};
	
	return ch[top++];
}

int main()
{
	char ch1[10];
	char c;
	int i = 0 ;
	
	while((c = fun1()) != '(')
	{
		ch1[i++] = c;
	}	
	
	ch1[i] = '\0';
	
	printf("%s",ch1);
	
	return 0;
}
