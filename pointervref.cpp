#include <iostream>
using namespace std;

int main() 
{
    int x = 10;

    int* ptr = &x;
    int& ref = x;

    *ptr = 20;
    ref = 30;

    cout << x << endl;  // 30
}