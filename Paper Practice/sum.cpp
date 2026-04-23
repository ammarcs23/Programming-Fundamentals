#include<iostream>
using namespace std;
int sum(int x=5,int y=5);
int main()
{
	int a,b;
	cout<<sum(a=5,b=5);
}
int sum(int x,int y)
{
	return x+y;
}

