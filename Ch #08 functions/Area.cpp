#include<iostream>
using namespace std;
float area(int b,int h);
int main()
{
	int height,base;
	float ar;
	cout<<"Enter Height:";
	cin>>height;
	cout<<"Enter Base:";
	cin>>base;
	ar=area(base,height);
	cout<<"Area is:"<<ar;	
}
float area(int b,int h)
{
	float a;
	a=0.5*b*h;
	return a;
}
