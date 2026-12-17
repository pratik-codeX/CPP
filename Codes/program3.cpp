//Swap two numbers using a temporary variable.

#include<iostream>
using namespace std;

int main()
{
    int no1 = 10;
    int no2 = 20;

    int temp = no1;
    cout<<"Before Swap :"<<endl;
    cout<<no1<<endl;
    cout<<no2<<endl;

    no1 = no2;
    no2 = temp;

    cout<<"After swap:";

    cout<<"No1 : "<<no1<<endl;
    cout<<"No2 : "<<no2<<endl;

    return 0;
}   

// #include<iostream> - is used to include iostream header
// using namespace std - is used to use stdandard namespace
