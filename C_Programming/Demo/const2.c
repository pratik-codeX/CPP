#include <stdio.h>

int main()
{
	
//	printf("run");
 	int const arr[3] = {10,20,30};
		
		int i = 0;
	//printf("run");
	int *ptr = arr;
	
	for(i = 0;i < 3;i++)
	{
		*ptr = 10;
		ptr++;
		
		//printf("%d\n",*ptr);
	}
	
	i = 0;
	while(i != 3)
	{
		printf("%d\n",arr[i]);
		i++;
	}
		
 	
 	return 0;
}
