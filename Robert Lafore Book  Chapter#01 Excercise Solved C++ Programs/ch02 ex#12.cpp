#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	float decpound,decfrac;
	int pounds,shillings,pence;
	cout<<"Enter DecPound=";
	cin>>decpound;
	pounds=static_cast<int>(decpound);
	decfrac=static_cast<float>(decpound)-pounds;
	shillings=static_cast<int>(decfrac*20);
	pence=static_cast<int>((decfrac*20-shillings)*12);
	cout<<setprecision(2);
	cout<<"Equvilent in old notation="<<pounds<<"."
	<<shillings<<"."<<pence<<endl;	
}
