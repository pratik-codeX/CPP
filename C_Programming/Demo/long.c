#include<stdio.h>
#include<stdbool.h>

int main()
{
	int a = 4;
	int long b = 2;
	double long d = 9.9;
	long f = 3.4f;
	char c = 'a';
	
	long ch = 'a';
	printf("Size of int  b:  %ld\n",sizeof(a));	//4bytes
	
	printf("Size of long int :  %ld\n",sizeof(b));	//8bytes	
	
	printf("Size of long double :  %ld\n",sizeof(d));	//16 bytes	
	
	printf("Size of long float:  %ld\n",sizeof(f));	//1 bytes
	
	printf("Size of char:  %ld\n",sizeof(c));	//1 bytes	
	
	printf("Size of long char:  %ld\n",sizeof(ch));	//1 bytes
		
	return 0;
}
