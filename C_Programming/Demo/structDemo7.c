#include<stdio.h>
#pragma pack (1)

struct Demo
{	
	int *p;			
	float *f;
	double d;
};

int main()
{
	struct Demo d;
	
	int n = 11;
	float f = 21.1f;
	
	d.p = &n;
	d.f = &f;
	
	printf("%d\n",*d.p);
	printf("%f\n",*d.f);

	return 0;
}
