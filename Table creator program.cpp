#include<iostream>
using namespace std;
int main()
{
	int x,y;
	cout<<"Give value for table=";
	cin>>x;
	y=1;
	while(y<=20)
	{
		cout<<x<<"*"<<"="<<x*y<<endl;
		y=y+1;
	}
 } 
