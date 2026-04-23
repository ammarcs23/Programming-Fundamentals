#include<iostream>
using namespace std;
int main()
{
	int i,j,k,num=1;
	for(i=1;i<=5;i++)
	{
		for(j=1;j<=5;j++)
		{
			cout<<" ";
		}
		num=1;
		for(k=1;k<=i;k++)
		{
			cout<<num<<" ";
			num++;
		}
		cout<<endl;
	}
}
