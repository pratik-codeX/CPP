#include<stdio.h>
#pragma pack (1)


struct Demo b;
struct Demo
{	
	int i;			//4
	char c;		//1
};

int main()
{
	struct Demo d[2];
	
	d[0].i = 11;
	d[0].c = 'a';
	
	d[1].i = 21;
	d[1].c = 'b';

	printf("%c",d[1].c);
	return 0;
}
