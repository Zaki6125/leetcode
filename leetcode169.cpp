#include<iostream>
using namespace std;
int main()
{
	int nums[] = {2,1,2} ;
	int n = sizeof(nums)/sizeof(nums[0]);
	cout<<" The total number of nums of array is : " << n <<endl;
	int candidate = 0;
	int count = 0;
     for(int i =0 ; i<n ; i++)
     {
     	if(count == 0)
     	{
     	   candidate = nums[i];	
		 }
		 
		 if(nums[i] == candidate)
		 {
		 	count++;
		 }
		 else
		 {
		 	count--;
		 }
}
	 cout<<"The most repeated candidate will be : " <<candidate <<endl;
	 return 0;  
}