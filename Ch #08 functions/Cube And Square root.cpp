#include<iostream>
using namespace std;
int sqr(int n);
int cube(int n);
int main()
{
	int a,b,r;
	cout<<"Enter value a:";
	cin>>a;
	cout<<"Enter value b:";
	cin>>b;
	r=sqr(a)+cube(b);
	cout<<"Result="<<r;
}
int sqr(int n)
{
	return n*n;
}
int cube(int n)
{
	return n*n*n;
}
