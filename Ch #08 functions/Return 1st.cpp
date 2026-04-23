#include<iostream>
using namespace std;
char grade(int m);
int main()
{
	int marks;
	char g;
	cout<<"Enter Marks:";
	cin>>marks;
	g=grade(marks);
	cout<<"Your grade is:"<<g;
} 
char grade(int m)
{
	if(m>80)
	{
		return'A';
	}
	if(m>60)
	{
		return'B';
	}		
	if(m>40)
	{
		return'C';
	}	
	if(m<40)
	{
		return'F';
	}	
}
