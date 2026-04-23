#include<iostream>
using namespace std;
int main()
{
	int speed;
	cout<<"Enter Speed=";
	cin>>speed;
	switch(speed)
	{
		case 33:
			cout<<"Accurate";
			break;
		case 45:
			cout<<"Ammar";
			break;
		case 75:
			cout<<"Malik";
			break;
		default:
			cout<<"invalid choice";
	}
}
