//Check whether a year is a leap year.

#include<iostream>
using namespace std;

void checkLeap(int year)
{
    if(year % 4 == 0)
    {
        cout<<"Its Leap Year";
    }
    else
    {
        cout<<"Not Leap Year";
    }
    
}

int main()
{
    int no1 = 10;

    checkLeap(2002);

    return 0;
}   

// #include<iostream> - is used to include iostream header
// using namespace std - is used to use stdandard namespace
