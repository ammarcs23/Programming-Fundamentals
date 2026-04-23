#include<iostream>
using namespace std;
int main()
{
	int marks;
	cout<<"Enter Marks";
	marks:
	cin>>marks;
	if(marks>=90)
	{
		cout<<"A+ Grade";
	}
	else
	{
		cout<<"Please enter valid Marks";
		goto marks;
	}
}
