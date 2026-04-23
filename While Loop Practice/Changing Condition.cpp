#include<iostream>
using namespace std;
int main()
{
	int x,y;
	x=5;
	while(x>=1)
	{
		y=1;
		while(y<=5)
		{
			if(y<=x-1)
			{
			
				cout<<y++;
			}
		else
			{
				
			cout<<y--;
			}
		}
	cout<<endl;
	x++;	
	}
}
