#include<stdio.h>

int main()
{
	int i = 11;
	float f = 2.1f;
	double d = 2.2;
	char c = 'P';
	
	int *iptr = &i;
	float *fptr = &f;
	double *dptr = &d;
	char *cptr = &c;
	
	
	printf("Generic Pointers :\n");
	printf("%d\n",*iptr);
	printf("%f\n",*fptr);
	printf("%f\n",*dptr);
	printf("%c\n",*cptr);
	
	return 0;
}
