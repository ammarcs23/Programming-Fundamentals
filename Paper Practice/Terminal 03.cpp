#include<iostream>
using namespace std;
int sum(int a, int b);
int sum(int a, int b,int c);
int sum(int a, int b, int c, int d);
int main()
{
	int w,x,y,z;
	cout<<"Enter Numbers:";
	cin>>w>>x>>y>>z;
	sum(w,x);
	sum(w,x,y);
	sum(w,x,y,z);
}
int sum(int a, int b)
{
	return a+b;
}
int sum(int a, int b, int c)
{
	return a+b+c;
}
int sum(int a, int b, int c, int d)
{
	return a+b+c+d;
}
