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
	//int x,y;
	if(x>y)
	{
		cout<<x<<"is greater then:"<<y;
	}
	else
	{
		cout<<y<<"is greater then:"<<x;
	}
}
