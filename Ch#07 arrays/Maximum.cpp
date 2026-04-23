#include<iostream>
using namespace std;
int main()
{
	int max,i;
	int x[10];
	for(i=0;i<10;i++)
	{
		cout<<"Enter the values=";
		cin>>x[i];
	}
	max=x[0];
		for(i=0;i<10;i++)
		{
		if(max<x[i])
	
			max=x[i];
		}
	cout<<"Maximum value is:"<<max;
	
}
