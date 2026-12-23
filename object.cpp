#include<iostream>
using namespace std;

class Demo
{   
    public:

        Demo()
        {
            cout<<"Demo Constructor"<<endl;
        }

};

int main()
{
    Demo d; //Demo Constructor

    Demo *d1 = new Demo(); //Demo Constructor

    return 0;
}