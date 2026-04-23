#include<iostream>
using namespace std;
char name(char[50]);
int main()
{
	char n[50],a;
	cout<<"Enter The name:";
	cin>>n;
	a=name(n);
	cout<<a;
}
char name(char n)
{
	return n;
}

