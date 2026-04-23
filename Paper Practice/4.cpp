#include<iostream>
using namespace std;
int main()
{
	int i,j,k;
	for(i=1;i<=5;i++)
	{
		for(j=1;j<=5-i;j++)
		{
			cout<"\t";
		}
		for(k=1;k<=i;k++)
		{
			cout<<"*";
		}
		cout<<endl;
	}
}
