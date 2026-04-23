#include<iostream>
using namespace std;
void factorial(int n);
int main()
{
	int num;
	cout<<"Enter number for factorial:";
	cin>>num;
	factorial(num);
}
void factorial(int n)
{
	int i;
	long fact=1;
	for(i=1;i<=n;i++)
	{
		fact*=i;
	}
	cout<<"Factorial of "<<n<<" is "<<fact;
}
