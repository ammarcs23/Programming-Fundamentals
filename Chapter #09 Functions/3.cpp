#include<iostream>
using namespace std;
int sqr(int n);
int cube(int m);
int main()
{
	int a,b,r;
	cout<<"Enter Number square:";
	cin>>a;
	cout<<"Enter Number for cube:";
	cin>>b;
	r=sqr(a)+cube(b);
	cout<<"Sum of square and cube is:"<<r;
}
int sqr(int n)
{
	return n*n;
}
int cube(int m)
{
	return m*m*m;
}
