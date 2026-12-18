#include <stdio.h>

int update()
{
	int volatile a = 0;
	
	if(a == 2)
	{
		return a;
	}
	
	a++;
	
	return update();	//here it will return 0
}

int main()
{	
 	printf("%d\n",update());
 
 	 return 0;
}
