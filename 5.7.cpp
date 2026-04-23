#include<iostream>
using namespace std;
int main()
{
	int a,b,c,d,e,max,min;
	cout<<"Enter fiven integers:";
	cin>>a>>b>>c>>d>>e;
	min=max=a;
	if(a<min)
	min=a;
	if(b<min)
	min=b;
	if(c<min)
	min=c;
	if(d<min)
	min=d;
	if(e<min)
	min=e;
	if(a>max)
	max=a;
	if(b>max)
	max=b;
	if(c>max)
	max=c;
	if(d>max)
	max=d;
	if(e>max)
	max=e;
	cout<<"Largest number is="<<max<<endl;
	cout<<"Smallest number is="<<min<<endl;
}
