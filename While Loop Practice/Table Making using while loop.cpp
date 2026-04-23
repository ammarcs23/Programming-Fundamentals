#include<iostream>
using namespace std;
int main()
{
	int n,c;
	cout<<"Enter Number=";
	cin>>n;
	c=1;
	while(c<=20)
	{
		cout<<n<<"*"<<c<<"="<<n*c<<endl;
		++c;	
	}
}
