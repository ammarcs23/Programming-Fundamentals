#include<iostream>
using namespace std;
int main()
{
	int marks;
	cout<<"Enter the marks";
	cin>>marks;
	if(marks>90)
	{
		cout<<"A+"<<endl;
		cout<<"Pass";
	}
	if(marks<90&marks>80)
	{
		cout<<"B"<<endl;
		cout<<"Pass";
	}
	if(marks<80&marks>60)
	{
		cout<<"C"<<endl;
		cout<<"Pass";
	}
}

