//Check whether a number is even or odd.

#include<iostream>
using namespace std;

void checkEvenOdd(int num)
{
    if(num % 2 == 0)
    {
        cout<<"Even";
    }
    else
    {
        cout<<"Odd";
    }
    

}

int main()
{
    int no1 = 10;

    checkEvenOdd(no1);

    return 0;
}   

// #include<iostream> - is used to include iostream header
// using namespace std - is used to use stdandard namespace
