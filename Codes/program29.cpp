//Read and display an array.

#include<iostream>
using namespace std;



void display(int *arr,int size)
{   
   for(int i = 0;i < size;i++)
   {
        cout<<arr[i]<<endl;
   }
}

void largest_smallest(int *arr,int size)
{
    int large = arr[0];
    int small = arr[0];

    for(int i = 0;i<size;i++)
    {
        if(large < arr[i])
        {
            large = arr[i];
        }

        if(small > arr[i])
        {
            small = arr[i];
        }
    }

    cout<<"Largest :"<<large<<endl;
    cout<<"Smallest : "<<small<<endl;
}

int main()
{
    int size = 4;
    int arr[size] = {10, 5, 20, 8, 20, 15};

    display(arr, size);
    largest_smallest(arr, size);

    return 0;
}