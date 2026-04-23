#include<iostream>
using namespace std;
struct Teacher
{
	int tid,salary;
	char tname[50];
};
int main()
{
	Teacher t[5];
	int n=0,id;
	for(int i=0;i<5;i++)
	{
		cout<<"Enter Teacher ID:";
		cin>>t[i].tid;
		cout<<"Enter Teacher Name:";
		cin>>t[i].tname;
		cout<<"Enter Teacher Salary:";
		cin>>t[i].salary;
	}
	cout<<"Enter Teacher Id to search:";
	cin>>tid;
	for(int i=0;i<5;i++)
	{
		if(t[i].tid==id);
		{
			n=i;
		}
	}
	cout<<"The Teacher record is as follow:"<<endl;
	cout<<"Teacher ID is:"<<t[n].tid<<endl;
	cout<<"Teacher Nmae is:"<<t[n].tname<<endl;
	cout<<"Teacher salary is:"<<t[n].salary<<endl;
}

