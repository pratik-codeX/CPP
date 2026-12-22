//Read and display an array.

#include<iostream>
using namespace std;


void second_largest(int *arr,int size)
{
    int slarge = 0;
    int large = 0;

    for(int i = 0; i < size ;i++)
    {
        if(large < arr[i])
        {
            large = arr[i];
        }
        
         
    }   

    cout<<slarge;
    cout<<large;

}

int main()
{
    int size = 4;
    int arr[size] = {10, 5, 20, 8, 20, 15};

    second_largest(arr,size);

    return 0;
}