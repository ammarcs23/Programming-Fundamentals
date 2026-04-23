#include<iostream>
using namespace std;
int main()
{
	int x;
	cout<<"Enter the value of x=";
	cin>>x;
	if(x>50)
	{
		if(x>=50)
		cout<<"Correct value";
		else
		cout<<"invalid value";
	}
	else if(x<50)
	{
		cout<<"Average answer";
	}
	else
	{
		cout<<"invalid output";
	}
}
