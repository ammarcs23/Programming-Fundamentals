#include<iostream>
using namespace std;
int add(int,int);
int main()
{
	int x,y,sum;
	cout<<"Enter the value of x:";
	cin>>x;
	cout<<"Enter the value of y:";
	cin>>y;
	sum=add(x,y);
	cout<<sum;
	
}
int add(int x,int y)
{
	int s=x+y;
	cout<<"The value of sum is:";
	return s;
	
}
