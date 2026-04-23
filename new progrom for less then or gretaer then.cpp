#include<iostream>
using namespace std;
int main()
{
	int a,b,c,d,e,f,max,min;
	cout<<"Enter Five Number=";
	cin>>a>>c>>d>>e>>f;
	if(a>min)min=a;
	if(b<min)min=b;
	if(c<min)min=c;
	if(d<min)min=d;
	if(e<min)min=e;
	if(f<min)min=f;
	if(a>max)max=a;
	if(b>max)max=b;
	if(c>max)max=c;
	if(d>max)max=d;
	if(e>max)max=e;
	if(f>min)max=f;
	cout<<"Maximum number is="<<max<<endl;
	cout<<"Minimum number is="<<min<<endl;
}
