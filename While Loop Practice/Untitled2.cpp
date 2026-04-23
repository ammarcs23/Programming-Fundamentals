#include<iostream>
using namespace std;
int main()
{
	int a,b,c,min;
	cout<<"Enter three numbers";
	cin>>a>>b>>c;
	if(a<min)
	min=a;
	if(b<min)
	min=b;
	if(c<min)
	min=c;
	cout<<"The minimum is="<<min;
}
