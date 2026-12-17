//Find the largest of three numbers

#include<iostream>
using namespace std;

void largest(int no1,int no2, int no3)
{
    if(no1 > no2 && no1 > no3)
    {
        cout<<no1<<" is largest ";
    }
    else if(no2 > no1 && no2 > no3)
    {
        cout<<no2<<" is largest";
    }
    else
    {
        cout<<no3<<" is largest";
    }   
}

int main()
{
    int no1 = 10;

    largest(10,2,50);

    return 0;
}   

// #include<iostream> - is used to include iostream header
// using namespace std - is used to use stdandard namespace
