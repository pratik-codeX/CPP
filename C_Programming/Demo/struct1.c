#include <stdio.h>

struct Demo
{
	int i;	
	char c;
};

int main()
{	
	struct Demo d;
	d.i = 10;
	d.c = 'P';
	
	printf("%ld\n",sizeof(d));
	printf("%d\n",d.i);
	printf("%c\n",d.c);
	
 	 return 0;
}
