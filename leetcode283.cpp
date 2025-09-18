#include<iostream>
using namespace std;
int main()
{
	int arr[] = {1,0,2,3,0,1};
	int n = sizeof(arr)/sizeof(arr[0]);
	int index =0;
	for(int i =0 ; i<n ; i++)
	{
		if(arr[i] != 0)
		{
			swap(arr[i] ,arr[index]);
			index++;
		}
		
	}
	
	for(int i =0; i<n ; i++)
	{
		cout<<"After Swap the arrys with :" << arr[i]<<" " <<endl;
	}
	return 0;
	
}