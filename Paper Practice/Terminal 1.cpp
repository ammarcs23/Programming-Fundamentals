#include<iostream>
using namespace std;
void max(int x, int y);
int main()
{
	int a,b;
	cout<<"Enter a number:";
	cin>>a;
	cout<<"Enter b:";
	cin>>b;
	max(a,b);
}
void max(int x, int y)
{
	int a,b;
	if(a>b)
	{
		cout<<a<<"is greater then:"<<b;
	}
	else
	{
		cout<<b<<"is greater then:"<<a;
	}
}
