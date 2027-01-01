#include<iostream>
#include<vector>
using namespace std;

int main()
{
	vector<int> nums = {1,2,3,4,5,6};
	
	for(auto it = nums.begin();it != nums.end();++it)
	{
		if(*it % 2 == 0)
		{
			nums.erase(it);	//undefined behaviour or core dump
		}
	}	
	
	for(int n : nums)
	{
		cout<< n << " ";
	} 

	return 0;
}
