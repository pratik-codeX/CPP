#include<stdio.h>
#pragma pack (1)


struct Demo b;
struct Demo
{	
	int i;			//4
	float f;		// 4
	char c;		//1
	double d;	//8
};

int main()
{
	struct Demo d;
	printf("size of Demo is : %d\n",sizeof(b));	//size can be 17 

	return 0;
}
