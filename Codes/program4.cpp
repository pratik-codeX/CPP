//Swap two numbers without using a temporary variable.

#include<iostream>
using namespace std;

void swap(int num1 ,int num2)
{
    unsigned int no1 = num1;
    unsigned int no2 = num2;

    cout<<"Before swap"<<endl;

    cout<<no1<<endl;
    cout<<no2<<endl;

    no1 = no1 + no2;    //30
    no2 = no1 - no2;    //10
    //cout<<no2<<"\n";
    no1 = no1 - no2;    //20
    //cout<<no1<<"\n";


    cout<<"After Swap"<<endl;

    cout<<no1<<endl;
    cout<<no2<<endl;

}

int main()
{
    int no1 = 10;
    int no2 = 20;

    swap(no1,no2);

    return 0;
}