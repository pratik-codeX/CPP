#include<stdio.h>
#pragma pack (1)

struct Demo
{	
	int i;			
	float f;
	
	struct Hello
	{
		int i;
	}hobj;
};

int main()
{
	struct Demo dobj;
	
	struct Demo *ptr = &dobj;
	
	ptr ->hobj.i = 11;

	printf("%d\n",ptr->hobj.i);

	return 0;
}
