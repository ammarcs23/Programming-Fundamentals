#include<iostream>
using namespace std;
void array(int arr[]);
int main()
{
	int i,num[5];
	for(i=0;i<5;i++)
	{
		cout<<"Enter the value;";
		cin>>num[i];
	}	
	array(num);
}
void array(int arr[])
{
	int j;
	cout<<"The values in the arrays:";
	for(j=0;j<5;j++)
	{
		cout<<arr[j]<<" ";
	}
}
