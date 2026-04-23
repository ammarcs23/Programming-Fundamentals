#include<iostream>
using namespace std;
int main()
{
	int i,j,sum,multi;
	int x[3][3]={{1,2,3},{4,5,6},{7,8,9}};
	int y[3][3]={{1,2,3},{4,5,6},{7,8,9}};
	cout<<"Addition Of Matrix X,Y is:"<<endl;
	for(i=0;i<3;i++)
	{
	for(j=0;j<3;j++)
	{
	sum=x[i][j]+y[i][j];
	cout<<sum<<" ";
	}
	cout<<endl;
	}
cout<<"Multiplicatiom Of Matrix X,Y is:"<<endl;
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

