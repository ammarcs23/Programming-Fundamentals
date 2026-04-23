#include<iostream>
using namespace std;
int main()
{
	int i,j,k,n=5;
	for(i=1;i<=5;i++)
	{
		for(j=1;j<=n;j++)
		{
			cout<<" ";
		}
		for(k=1;k<=i;k++)
		{
			cout<<" "<<"*";
		}
		cout<<endl;
		n--;
	}
}
