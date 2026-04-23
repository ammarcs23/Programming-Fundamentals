#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	int i,j,k,c=5;
	for(i=1;i<=5;i++)
	{
		for(j=1;j<=c;j++)
		{
			cout<<" ";
		}
		for(k=1;k<=i;k++)
		{
			cout<<" "<<"*";
		}
		cout<<endl;
		c--;
	}
}
