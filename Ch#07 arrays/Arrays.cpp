#include<iostream>
using namespace std;
int main()
{
	int arr[10]={15,12,78,100,120,50,80,90,60,40};
	int i,n,loc;
	cout<<"Enter the number=";
	cin>>n;
	for(i=0;i<10;i++)
	{
		if(arr[i]==n)
		loc=i;
	}
	cout<<"value find at index:"<<loc;
}
