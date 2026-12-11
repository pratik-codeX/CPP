#include<iostream>
#include<memory>

using namespace std;

int main()
{
    unique_ptr<int> u1(new int(1));
    unique_ptr<int> u2(new int(2));
    unique_ptr<int> u3 = move(u1);

    if(u1)
    {
        cout<< *u1<<endl;
    }
    if(u2)
    {
        cout<< *u2<<endl;
    }
    if(u3)
    {
        cout<< *u3 <<endl;
    }

    //cout<< *u1 ;

    return 0;
}