#include<iostream>
using namespace std;
int main()
{
	int nums[] = {1,2,3,0} ;
	int n = sizeof(nums)/sizeof(nums[0]);
	int k = 3;
	bool isReturn = false;
	for(int i=0; i<n; i++)
	{
		for(int j=i+1; j<n; j++)
		{
			if(nums[i] == nums[j] && abs(i-j)<=k)
			{
				isReturn = true;
				break;
			}
		
		}
	}
	cout<<"Output will be :"<<(isReturn?"true":"false") <<endl;
}