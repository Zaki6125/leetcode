#include<iostream>
using namespace std;
int main()
{
	int arr[] = {0,1,2,4,5,7} ;
	int n = sizeof(arr) /sizeof(arr[0]);
	int start = arr[0] ;
	for(int i=0 ; i<n ; i++)
	{
		if(i==n-1 || arr[i] +1 != arr[i+1])
		{
			if(start == arr[i])
			{
				cout<<start<<endl;
			}
		      else
	           	{
			       cout<< start <<"->" << arr[i] <<endl;
	         	}
	         		if(i!=n-1)
	{
		start = arr[i+1];
	}
		}
	
	
	}  
}