#include<iostream>
using namespace std;
void square(int n);
int main()
{
	int num[5],i;
	cout<<"Enter five integers:"<<endl;
	for(i=0;i<5;i++)
	{
		cin>>num[i];
	}
	cout<<"Calling the function:"<<endl;
	for(i=0;i<5;i++)
	{
		square(num[i]);
	}
}
void square(int n)
{
	cout<<n<<"  "<<n*n<<endl;
}
