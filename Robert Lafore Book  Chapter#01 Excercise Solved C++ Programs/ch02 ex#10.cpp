#include<iostream>
using namespace std;
int main()
{
	double pounds,shillings,pence,decimalpound;
	cout<<"Enter the value of pound=";
	cin>>pounds;
	cout<<"Enter the value of shillings=";
	cin>>shillings;
	cout<<"Enter the value of pence=";
	cin>>pence;
	decimalpound=pounds+(shillings/20.0)+(pence/240.0);
	cout<<"Decimal pounds="<<decimalpound<<endl;
}
