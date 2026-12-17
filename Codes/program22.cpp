//Check whether a number is an Armstrong number
/*************************************************************************************
An Armstrong number is a non-negative integer that equals the sum                       *
of its own digits, each raised to the power of the total number of digits in the number.*
For example, 153 has 3 digits, and \(1^3 + 5^3 + 3^3 = 1 + 125 + 27 = 153\)             *
*****************************************************************************************/

#include<iostream>
using namespace std;

void checkArmStrong(int no)
{   
    int val = no;
    if(no < 0)
    {
        no = -no;
    }

    int temp = no;
    int digit_cnt = 0;
    while(temp != 0)
    {
        digit_cnt++;
        temp = temp / 10;
    }

    int digit = 0;
    int num = no;
    int arm = 0;

    while(num != 0)
    {
        digit = num % 10;

        int mult = 1;

        for(int i = 0;i < digit_cnt;i++)
        {
            mult = mult * digit;
        }

        arm = mult + arm;
        num = num / 10;
    }

    if(val == arm)
    {
        cout<<"Its ArmStrong"<<endl;
    }
    else
    {
        cout<<"Its not ArmStrong"<<endl;
    }
    
}

int main()
{
    checkArmStrong(153);

    return 0;
}   