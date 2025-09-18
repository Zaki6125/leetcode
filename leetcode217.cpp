#include<iostream>
using namespace std;
int main()
{
	int nums[] = {1,2,3,1};
	int n = sizeof(nums) / sizeof(nums[0]);

	bool isRepeat = false ;

	for(int i =0 ; i < n; i++)
	{
		for(int j =i+1 ; j< n ; j++)
		{
			if(nums[i]== nums[j])
			{
				isRepeat = true ;
				break;
			}
			
		}
	
	}
	if(isRepeat)
	{
		cout<<"true"<<endl;
	}
	else
	{
		cout<<"false"<<endl;
	}
	return 0;
}