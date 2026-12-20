#include<stdio.h>
#pragma pack (1)

struct Demo
{	
	int i;			
	float f;
	double d;
};

int main()
{
	struct Demo dobj;
	
	struct Demo *ptr = &dobj;
	
	ptr -> i = 11;
	ptr -> f = 12.0f;
	ptr -> d = 11.0;
	
	printf("%d\n",ptr->i);

	return 0;
}
