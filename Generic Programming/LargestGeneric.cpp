#include<iostream>      //design of c++ book
using namespace std;

template<class T>
T Addition(T No1,T No2,T No3)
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

	
    float Val1,Val2,Val3,Retf;

    cout<<"Enter first int number : \n";
    cin>>Value1;
    cout<<"Enter Second number : \n";
    cin>>Value2;
    cout<<"Enter Second number : \n";
    cin>>Value3;
    
       cout<<"Enter first float number : \n";
    cin>>Val1;
    cout<<"Enter Second float number : \n";
    cin>>Val2;
    cout<<"Enter Second float number : \n";
    cin>>Val3;

    Ret = Addition(Value1,Value2,Value3);
    Retf = Addition(Val1,Val2,Val3);

    cout<<"Largest is  int :"<<Ret<<"\n";
    
    
    cout<<"Largest is  float :"<<Retf<<"\n";

    return 0;
}
