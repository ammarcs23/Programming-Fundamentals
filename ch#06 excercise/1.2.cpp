#include<iostream>
using namespace std;
int main()
{
	int num=1,sum=1;
	cout<<"-----------"<<endl;
	cout<<"num"<<"\t"<<"sum"<<endl;
	cout<<"----------"<<endl;
	while(num<=5)
	{
		cout<<num<<"\t"<<sum<<endl;
		num++;
		sum=num+sum;
	}
	cout<<"-----------"<<endl;
}
