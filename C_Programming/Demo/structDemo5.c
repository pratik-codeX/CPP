#include<stdio.h>
#pragma pack (1)


struct Demo b;
struct Demo
{	
	int i;			//4
	char c;		//1
	char a[2];
};

int main()
{
	struct Demo d;
	
	d.a[0] = 'P';
	d.a[1] = 'P';
	
	printf("%c\n",d.a[0]);
	printf("%c\n",d.a[1]);
		
	return 0;
}
