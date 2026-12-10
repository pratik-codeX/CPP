#include<iostream>

using namespace std;

class Calculate
{
    public :
        int Add(int a , int b)
        {
            return a+b;
        }

    double Add(double a , double b)
    {
        return a+b;
    }
};

int main()
{
    Calculate c;
    
    cout<<c.Add(10,30)<<endl;
    cout<<c.Add(12.2,30.0)<<endl;
    

    return 0;
}