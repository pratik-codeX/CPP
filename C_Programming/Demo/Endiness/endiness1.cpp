#include<iostream>
using namespace std;

//Endiness - the order in which bytes of a multibyte data type are stored in memory

int main()
{
	int num = 1;
	int *p = NULL;
	
	p = &num;
	
	if(*p == 1)
	{
		cout<<"Little Endiness\n";
	}
	else
	{
		cout<<"Big endiness\n";
	}
	
	return 0;
}
