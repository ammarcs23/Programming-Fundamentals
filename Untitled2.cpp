#include<iostream>
using namespace std;
int main()
{
	int i,j;
	for(i=1;i<=5;i++)//outer loop
	{
		cout<<"outer loop start"<<endl;
		cout<<i<<endl;
		for(j=1;j<=5;j++)//inner loop
		{
			cout<<j;
			cout<<"inner loop start";
			cout<<"*";
		}
		cout<<endl;
	}
}
