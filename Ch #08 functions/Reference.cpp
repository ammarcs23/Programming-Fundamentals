#include<iostream>
using namespace std;
void swap(int &,int &);
int main()
{
	int a,b;
	cout<<"Enter Integer a:";
	cin>>a;
	cout<<"Enter Integer b:";
	cin>>b;
	cout<<"Values before swappping---"<<endl;
	cout<<"a="<<a<<endl;
	cout<<"b="<<b<<endl;
	cout<<"Swapping values----"<<endl;
	swap(a,b);
	cout<<"Values after swapping---"<<endl;
	cout<<"a="<<a<<endl;
	cout<<"b="<<b;
}
void swap(int &x,int &y)
{
	int t;
	t=x;
	x=y;
	t=y;
}
