#include<iostream>
using namespace std;

int BinToDeci(int Bin)
{
	int iDigit = 0;
	int Decimal = 0;
	
	int iBase = 1;
	
	while(Bin != 0)
	{
		iDigit = Bin % 10;
		 
		Decimal = Decimal + (iDigit * iBase);
		iBase = 2 * iBase;
		
		Bin = Bin / 10;
	}
	
	return Decimal;

	
}

int main()
{
	cout<<"Digit is : "<<BinToDeci(1100)<<endl;

	return 0;
}
