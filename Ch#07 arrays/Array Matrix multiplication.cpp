#include<iostream>
using namespace std;
int main()
{
	int x[3][3],y[3][3],i,j,sum,multi;
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			cout<<"Enter the value of matrix =";
			cin>>x[i][j];
		}
	}
	cout<<"Value of matrix X:"<<endl;
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			cout<<x[i][j]<<" ";
		}
		cout<<endl;
	}		
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			cout<<"Enter the value of matrix Y=";
			cin>>y[i][j];
		}
	}
	cout<<"Value Of matrix y:"<<endl;
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			cout<<y[i][j]<<" ";
		}
		cout<<endl;
	}
	cout<<"Sum of Two matrix are:"<<endl;
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			sum=x[i][j]+y[i][j];			
			cout<<sum<<" ";
		}
		cout<<endl;
	}
	cout<<"Multiplication of Two matrix are:"<<endl;
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			multi=x[i][j]*y[i][j];			
			cout<<multi<<" ";
		}
		cout<<endl;
	}	
}
