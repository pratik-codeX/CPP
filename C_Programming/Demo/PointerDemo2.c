#include<stdio.h>
#include<stdlib.h>

void update(int **ptr)
{
	*ptr = (int *)malloc(sizeof(int));
	
	if(*ptr == NULL)
	{
		return;
	}
	
	**ptr = 100;
}

int main(void)
{
	int *ptr = NULL;
	
	update(&ptr);
	
	if(ptr != NULL)
	{
		printf("%d \n",*ptr);
		
		free(ptr);	//😆️
		
		ptr = NULL;
	}
	
	return 0;
}
