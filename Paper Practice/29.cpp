#include<iostream>
using namespace std;
int sum(int x,int y);
int sum(int x,int y,float z);
int main()
{
	int a,b;
	float c;
	cout<<"Enter Numbers:";
	cin>>a>>b>>c;
	cout<<sum(a,b)<<endl;
	cout<<sum(a,b,c)<<endl;
}
int sum(int x,int y)
{
	return x+y;
}
int sum(int x,int y,float z)
{
	return x+y+z;
}

