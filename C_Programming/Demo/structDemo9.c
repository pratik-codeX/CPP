#include<stdio.h>
#pragma pack (1)


struct Hello
{
	int i;
};
struct Demo
{	
	int i;			
	float f;
	double d;
	struct Hello hobj;
};

int main()
{
	struct Demo dobj;
	
	struct Demo *ptr = &dobj;
	
	ptr ->hobj.i = 11;

	printf("%d\n",ptr->hobj.i);

	return 0;
}
