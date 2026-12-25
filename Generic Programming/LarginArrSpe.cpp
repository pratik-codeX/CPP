#include<iostream>      //design of c++ book
using namespace std;

int findMax(int *ptr,int size)
{
	int temp = ptr[0];
	int i = 0;
	
	while(i < size)
	{
		if(temp < ptr[i])
		{
			temp = ptr[i];
		}
		i++;
	}
	
	return temp;
}

int main()
{   
	int size = 0;
	int *ptr = new int[size];
	int ret = 0;	
		cout<<"Enter size of Array :\n";
		cin>>size;
		
	
	for(int i = 0;i < size;i++)
	{
		cout<<"Enter "<<i+1<<"st Number :"<<"\n";
		cin>>ptr[i];
	}	
	
	ret = findMax(ptr,size);
	
	cout<<"Largest is : "<<ret<<"\n";
	
	
    return 0;
}
