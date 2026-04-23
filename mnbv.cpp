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
	cout<<setw(30)<<"\t\t\tEnter Second Number=";
	cin>>b;
	cout<<setw(30)<<"\t\t\t\nPlease Press any Character for Following Operations"<<endl;
	cout<<setw(30)<<"\t\t\t\nPress a for Addition"<<endl;
	cout<<setw(30)<<"\t\t\tPress b for Subtraction"<<endl;
	cout<<setw(30)<<"\t\t\tPress c for Multiplication"<<endl;
	cout<<setw(30)<<"\t\t\tPress d for Divison"<<endl;
	cout<<setw(30)<<"\t\t\tPress e for Remainder"<<endl;
	cout<<setw(30)<<"\t\t\t\nYou Entered ";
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
