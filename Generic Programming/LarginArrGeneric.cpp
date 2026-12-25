#include<iostream>      //design of c++ book
using namespace std;


template<class T>
T findMax(T *ptr,int size)
{
	T temp = ptr[0];
	int i = 0;
	
	while(i < size)
	{
		if(temp < ptr[i])
		{
			temp = ptr[i];
		}
		i++;
	}
	delete(ptr);
	
	return temp;
}

int main()
{   
	int size = 0;
	float *ptr = new float[size];
	float ret = 0;	
		cout<<"Enter size of Array :\n";
		cin>>size;
		
	
	for(int i = 0;i < size;i++)
	{
		cout<<"Enter "<<i+1<<"st Number :"<<"\n";
		cin>>ptr[i];
	}	
	
	ret = findMax(ptr,size);
	
	cout<<"Largest is : "<<ret<<"\n";
	
	ptr = NULL;
	delete []ptr;
	
	cout<<"Deleted \n";
	
    return 0;
}
