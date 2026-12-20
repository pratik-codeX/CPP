#include<stdio.h>

struct Demo
{	
	int no;		
	struct Demo *ptr;
};

int main()
{
	struct Demo obj1;
	struct Demo obj2;
	struct Demo obj3;
	
	struct Demo *head = &obj1;
	
	obj1.no = 11;
	obj1.ptr = &obj2;
	
	obj2.no = 21;
	obj2.ptr = &obj3;
	
	obj3.no = 51;
	obj3.ptr = NULL;
	
	while(head != NULL)
	{
		printf("%d -> ",head->no);
		head = head->ptr;
	}
	printf("NULL");

	return 0;
}
