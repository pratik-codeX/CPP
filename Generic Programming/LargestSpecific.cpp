#include<iostream>      //design of c++ book
using namespace std;

int Addition(int No1,int No2,int No3)
{
	if(No1 > No2 && No1 > No3)
	{
		return No1;
	}
	else if(No2 > No1 && No2 > No3)
	{
		return No2;
	}
	else
	{
		return No3;
	}
}

int main()
{   
    int Value1,Value2,Value3,Ret;

    cout<<"Enter first number : \n";
    cin>>Value1;

    cout<<"Enter Second number : \n";
    cin>>Value2;
    
    cout<<"Enter Second number : \n";
    cin>>Value3;

    Ret = Addition(Value1,Value2,Value3);

    cout<<"Largest is :"<<Ret<<"\n";

    return 0;
}
