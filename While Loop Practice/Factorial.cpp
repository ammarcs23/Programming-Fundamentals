#include<iostream>
using namespace std;
int main()
{
	long f=1,c=1,n;
	cout<<"Enter Number=";
	cin>>n;
	while(n>=0)
	{
		f=f*c;
		c--;
	}
	cout<<"Factorial is="<<f;
}
