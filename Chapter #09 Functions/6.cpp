#include<iostream>
using namespace std;
void shape(int,char);
int main()
{
	int n;
	char c;
	cout<<"Enter a number";
	cin>>n;
	cout<<"Enter a Char";
	cin>>c;
	shape(n,c);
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
