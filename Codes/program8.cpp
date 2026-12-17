//Build a simple calculator using switch.

#include<iostream>
using namespace std;

void calculator()
{
    int button = 0;
    double no1 = 0;
    double no2 = 0;

    while(true)
    {
        cout<<"Enter Number : "<<endl;
        cin>>no1;

        cout<<"Enter Number : "<<endl;
        cin>>no2;

        cout<<"Enter 1 for addition :"<<endl;
        cout<<"Enter 2 for sub :"<<endl;
        cout<<"Enter 3 for multiplication :"<<endl;
        cout<<"Enter 4 for division :"<<endl;

        switch(button)
        {
            case 1:
                cout<<no1+no2;
                break;
            case 2:
                cout<<no1 - no2;

            case 3 :
                cout<<no1 * no2;
            case 4:
                cout<<no1/no2;
            case 0:
                break;
        }   
    }
}

int main()
{
    calculator();

    return 0;
}   