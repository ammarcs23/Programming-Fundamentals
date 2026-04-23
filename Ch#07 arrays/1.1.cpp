#include<iostream>
using namespace std;
int main()
{
	int x[5],i,sum=0;
	for(i=0;i<5;i++)
	{
		cout<<"Enter the values of arrays:";
		cin>>x[i];
		sum=sum+x[i];
	}
	float avg=sum/5;
	cout<<"The values of sum are:"<<sum<<endl;
	cout<<"The values of avg are:"<<avg<<endl;
	
}
