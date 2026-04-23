#include<iostream>
using namespace std;
int main()
{
	int i,j,k;
	for(i=1;i<=5;i++)
	{
		for(j=1;j<=5-i;j++)
		{
			cout<<" ";
		}
			for(k=1;k<=i;k++)
			{
				if(i==4&&(k==3||k==4))
				{
					cout<<"@";
				}
				else
				{
				
					cout<<"*";
				}
			}
		cout<<endl;
	}
}
