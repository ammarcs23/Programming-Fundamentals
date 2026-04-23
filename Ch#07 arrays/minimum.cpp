#include<iostream>
using namespace std;
int main()
{
	int min,i;
	int x[10];
	for(i=0;i<10;i++)
	{
		cout<<"Enter the values=";
		cin>>x[i];
	}
		min=x[0];
		for(i=0;i<10;i++)
		{
		if(min>x[i])
		min=x[i];
   	 	}
			cout<<"Minimum value is:"<<min;
}
