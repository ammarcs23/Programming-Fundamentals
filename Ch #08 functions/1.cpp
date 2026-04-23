#include<iostream>
using namespace std;
int add(int,int);
int main()
{
	int x,y,sum;
	cout<<"Enter Value of x:";
	cin>>x;
	cout<<"Enter Value of y:";
	cin>>y;
	sum=add(x,y);
	cout<<sum;
}
int add(int x,int y)
{
	int a;
	a=x+y;
	return a;
}
