#include<iostream>
using namespace std;
int sum(int a,int b);
int sum(int a,int b,int c);
int sum(int a,int b,int c,int d);
int main()
{
	int w,x,y,z;
	cout<<"Enter Numbers:";
	cin>>w>>x>>y>>z;
	cout<<sum(w,x)<<endl;
	cout<<sum(w,x,y)<<endl;
	cout<<sum(w,x,y,z)<<endl;
}
int sum(int a,int b)
{
	return a+b;
}
int sum(int a,int b,int c)
{
	return a+b+c;
}
int sum(int a,int b,int c,int d)
{
	return a+b+c+d;
}
