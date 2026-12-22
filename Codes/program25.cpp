//Write a function to calculate the power of a number.
/*************************************************************************************
An Armstrong number is a non-negative integer that equals the sum                       *
of its own digits, each raised to the power of the total number of digits in the number.*
For example, 153 has 3 digits, and \(1^3 + 5^3 + 3^3 = 1 + 125 + 27 = 153\)             *
*****************************************************************************************/

#include<iostream>
using namespace std;

void power(int base,int expo)
{   
    if(expo <= 0)
    {
        cout<<"Invalid Input"<<endl;
        return;
    }
    int pow = 1;
    while(expo != 0)
    {
        pow = pow * base;
        expo--;
    }

    cout<<base<<" Power is "<<pow<<endl;
}

int main()
{
    power(2,3);

    return 0;
}   