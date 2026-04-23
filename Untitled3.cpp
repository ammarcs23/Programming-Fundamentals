#include<iostream>
using namespace std;
int main()
{
	int a,b,c,d,e,f,max,min;
	cout<<"Enter five integers=";
	cin>>a>>b>>c>>d>>e;
	min=max=a;
	if(b>max)max=b;
	if(b<min)min=b;
	if(c<min)min=c;
	if(d>max)max=d;
	if(d<min)min=d;
	if(e<min)min=e;
	if(e>max)max=e;
	cout<<"Maximum Number is="<<max<<endl;
	cout<<"Minimum Number is="<<min<<endl;
}
