#include<iostream>
using namespace std;
int main()
{
	float a,b;
	char op;
	cout<<"Enter a floating point number a=";
	cin>>a;
	cout<<"Enter a floating point number b=";
	cin>>b;
	cout<<"Enter Operator=";
	cin>>op;
	switch(op)
	{
		case '+':
			cout<<a+b;
			break;
		case '-':
			cout<<a-b;
		case '*':
			cout<<a*b;
			break;
		case '/':
			if(b==0)
			cout<<"division by zero!"<<endl;
			else
			cout<<a/b<<endl;
			break;
			default:
			cout<<"invalid operator"<<endl; 		
	}
}
