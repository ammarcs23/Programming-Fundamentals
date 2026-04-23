#include<iostream>
using namespace std;
void shape(int,char);
int main()
{
	int num;
	char ch;
	cout<<"Enter a number";
	cin>>num;
	cout<<"Enter a Char";
	cin>>ch;
	shape(num,ch);
}

void shape(int num,char ch)
{
	int n;
	for(int i=1;i<=n;i++)
	{
		cout<<endl;
		for(int j=1;j<=n;j++)
		{
			cout<<ch;
		}
	}
}
