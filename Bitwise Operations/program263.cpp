#include<iostream>
using namespace std;

void displayBinary(int iNo)
{
	int iDigit = 0;
	
	cout<<"Binary Conversion is : \n";
	
	
	while(iNo != 0)
	{
		iDigit = iNo % 2;
		
		cout<<iDigit;
		iNo = iNo /2;
	}
	
	cout<<"\n";
	
}

int main()
{
	int iValue = 0;
	
	cout<<"Enter Number :\n";
	cin>>iValue;
	
	displayBinary(iValue);

	return 0;
}
