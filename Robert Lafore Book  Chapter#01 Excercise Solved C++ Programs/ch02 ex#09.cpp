#include<iostream>
using namespace std;
int main()
{
	int a,b,c,d,sum,sum2;
	char dummychar;
	cout<<"enter value of fraction=";
	cin>>a>>dummychar>>b;
	cout<<"enter value of second fraction=";
	cin>>c>>dummychar>>d;
	sum=a*d+c*b;
	sum2=b*d;
	cout<<"sum="<<sum<<"/"<<sum2<<endl;}
