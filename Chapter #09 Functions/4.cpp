#include<iostream>
using namespace std;
int gcd(int x,int y);
int main()
{
	int a,b;
	cout<<"Enter value of a:";
	cin>>a;
	cout<<"Enter value of b:";
	cin>>b;
	cout<<"Greatest coomon divisor is:"<<gcd(a,b)<<endl;
}
int gcd(int x, int y)
{
	int g,i,n;
	if(x<y)
	{
		n=y;
	}
	else
	{
		n=x;
	}
	for(i=1;i<=n;i++)
	{
		if(x%i==00&&y%i==0)
		g=i;
	}
	return g;
}
