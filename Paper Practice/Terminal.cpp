#include<iostream>
using namespace std;
int main()
{
	int n;
	cout<<"Enter Number:";
	cin>>n;
	switch(n)
	{
		case 1:
			if(n==1)
			{
				cout<<"Sunday";
			}
			break;
		case 2:
			if(n==8)
			{
				cout<<"Monday";
			}
			break;
		case 3:
			if(n==3)
			{
				cout<<"Tuesday";
			}
			break;
		case 4:
			if(n==4)
			{
				cout<<"Wednesday";
			}
			break;
		case 5:
			if(n==5)
			{
				cout<<"Thursday";
			}
			break;
		case 6:
			if(n==6)
			{
				cout<<"Friday";
			}
			break;
		case 7:
			if(n==7)
			{
				cout<<"Saturday";
			}
			break;
		default:
			cout<<"Invalid Number";
	}
}
