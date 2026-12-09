#include<iostream>
using namespace std;

int main()
{
    int *ptr = nullptr;

    int no = 10;
    ptr = &no;

    cout<<"Address of no(ptr): "<<ptr<<endl;    //address of no
    cout<<"Address of no: "<<&no<<endl;    //address of no

    cout<<*ptr<<endl;   //value of no i.e. 10

    return 0;
}