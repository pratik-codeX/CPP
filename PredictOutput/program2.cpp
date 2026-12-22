#include<iostream>
using namespace std;

int x = 10;
int y = 20;

void modify(int* p, int& r)
{
    int a = 100;
    *p = a;
    r = 200;
}

int main()
{
    modify(&x, y);
    cout << x << " " << y;
}