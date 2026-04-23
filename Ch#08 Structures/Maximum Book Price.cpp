#include<iostream>
using namespace std;
struct Book
{
	int id,pages,price;
};
int main()
{
	Book b[5];
	int max,m;
	for(int i=0;i<5;i++)
	{
		cout<<"Enter Book ID:";
		cin>>b[i].id;
		cout<<"Enter Book pages:";
		cin>>b[i].pages;
		cout<<"Enter Book price:";
		cin>>b[i].price;
	}
	max=b[0].price;
	m=0;
	for(int i=0;i<5;i++)
	{
		if(b[i].price>max)
		{
			max=b[i].price;
			m=i;
		}
	}
	cout<<"The Most Costly Book is:"<<endl;
	cout<<"Book ID:"<<b[m].id<<endl;
	cout<<"Pages:"<<b[m].pages<<endl;
	cout<<"Price:"<<b[m].price<<endl;
}

