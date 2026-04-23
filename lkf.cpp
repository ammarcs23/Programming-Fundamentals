#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	int a,b;
	char x;
    while(true)
{

	cout<<setw(30)<<"\t\t\tEnter first Number=";
	cin>>a;
	cout<<"Enter Second Number=";
	cin>>b;
	cout<<"\nPlease Press any Character for Following Operations"<<endl;
	cout<<"\nPress a for Addition"<<endl;
	cout<<"Press b for Subtraction"<<endl;
	cout<<"Press c for Multiplication"<<endl;
	cout<<"Press d for Divison"<<endl;
	cout<<"Press e for Remainder"<<endl;
	cout<<"\nYou Entered ";
	cin>>x;
	
	if(x=='a')
	cout<<"\nAddition of Two Number is="<<a+b<<endl;
	
	else if(x=='b')
	cout<<"\nSubtraction of Two Number is="<<a-b<<endl;
	
	else if(x=='c')
	cout<<"\nMultiplication of Two Number is="<<a*b<<endl;
	
	else if(x=='d')
	cout<<"\nDivison of Two Number is="<<a/b<<endl;
	
	else if(x=='e')
	cout<<"\nRemainder of Two Number is="<<a%b<<endl;
	
	
}
}
