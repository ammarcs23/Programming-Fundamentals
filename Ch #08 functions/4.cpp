#include<iostream>
using namespace std;
string name(string);
int main()
{
	string n,a;
	cout<<"Enter The name:";
	cin>>n;
	a=name(n);
	cout<<a;
}
string name(string n)
{
	cout<<"The name of a boy is:";return n;
}

