#include<iostream>
using namespace std;
int main()
{
	int a,b,c;
	cout<<"Enters Number a,b,c=";
	cin>>a>>b>>c;
	if(a==b)
	{
		if(b==c)
		cout<<"All Numbers are equal";
		else
		cout<<"numbers are not equal";
	}
	else
	cout<<"condition is not satisfied";
}
