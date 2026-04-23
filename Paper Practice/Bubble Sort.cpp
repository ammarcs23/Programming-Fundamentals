#include<iostream>
using namespace std;
int main()
{
	int arr[5]={90,50,20,100,10};
	int i,j,min,temp;
	for(int i=0;i<5;i++)
	{
		//min=i;
		for(j=0;j<4;j++)
		{
			if(arr[j]>arr[j+1])
			{
				temp=arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
			}
		}
	}
	for(i=0;i<5;i++)
	{
		cout<<arr[i]<<" ";
	}
}
