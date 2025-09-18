#include<iostream>
using namespace std;
int main()
{
	int price[] = {7,1,5,3,6,4};
	int n = sizeof(price)/sizeof(price[0]);
	int minProfit = price[0];
	int maxProfit = 0;
	for(int i = 0; i< n ; i++)
	{
		if(price[i] < minProfit)
		{
		   minProfit = price[i];
		}
		else
		{
			int profit = price[i] - minProfit ;
			if(profit > maxProfit)
			{
				maxProfit = profit; //update ho geya hai maxProfit
			}
		}
	}
	cout<<maxProfit <<endl;
}