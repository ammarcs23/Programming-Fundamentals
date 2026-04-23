#include<iostream>
using namespace std;
int main()
{
	int marks;
	
	int c;
	c=1;
	while(c<=5)
	{
		cout<<"Enter your marks:";
		marks:
	cin>>marks;
		if(marks>=0 && marks<=100)
		{
			switch(marks/10)
			{
				case 10:
				case 9:
					
					cout<<"Grade A";
					break;
				case 8:
					cout<<"Grade B";
					break;
				case 7:
					cout<<"Grade C";
					break;
				case 6:
					cout<<"Grade D";
					break;
				default:
					cout<<"Grade F";
			}
		}
		else
		{
			cout<<"You enter invalid marks. Please enter again:";
			goto marks;
		}
		c++;
	}
	return 0;
}
