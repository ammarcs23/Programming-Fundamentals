#include<iostream>
using namespace std;
int main()
{
	int num,sum=0;
	cout<<"Enter a number:";
	cin>>num;
	while(num<=10)
	{
		if(num==-1)
		{
			break;
		}
		sum+=num;
		num--;
	}
	cout<<"Loop is Terminated:"<<sum;
}
