#include<iostream>
using namespace std;
int main()
{
	int i,j,num;
	for(i=1;i<=5;i++)
	{
		num=i;
		for(j=1;j<=i;j++)
		{
			cout<<num<<" ";
			num++;
		}
		cout<<endl;
	}
}
