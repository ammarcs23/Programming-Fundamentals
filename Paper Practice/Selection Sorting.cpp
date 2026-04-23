#include<iostream>
using namespace std;
int main()
{
	int arr[5]={90,50,20,100,10};
	int i,j,min,temp;
	for(i=0;i<5;i++)
	{
		for(j=1+i;j<5;j++)
		{
		 min=i;
			if(arr[j]<arr[min])
			{
		 		min=j;
			}
			if(min!=i)
			{
			
				temp=arr[i];
				arr[i]=arr[min];
				arr[min]=temp;
			}
		}
	}
	cout<<"Arrays after sorting:\n";
	for(i=0;i<5;i++)
	{
		cout<<arr[i]<<" ";
	}
}
