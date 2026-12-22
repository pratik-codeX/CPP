//Find the nth Fibonacci number using recursion.

#include<iostream>
using namespace std;

int fib(int n)
{   
    int prev = 0;
    int self = 1;

    if(self < n)
    {
        return self;
    }

    int next = self + prev;

    

    return fib(n)-fib(n);
}

int main()
{
    //power(2,3);

    return 0;
}   