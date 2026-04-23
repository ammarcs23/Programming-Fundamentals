#include<iostream>
using namespace std;
int main()
{
	int x,y,z;
	z=5;
	for(x=1;x<=z;x++)
	{
		for(y=1;y<=z;y++)
		{
			if(y<=z-x)
				cout<<"*";
			else
				cout<<y-(z-x);
		}
		cout<<endl;
	}
}
