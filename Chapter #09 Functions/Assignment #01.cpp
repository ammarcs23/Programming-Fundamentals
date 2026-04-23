#include<iostream>
#include<iomanip>
using namespace std;
void line();
void star();
struct cricketer
{
	char name[15];
	int runs,innings,tno;
	float avg;
};
int main()
{
	int runs,innings,i;
	float avg;
	cricketer rec[5];
	cout<<"\nEnter 5 records including following details\n";
	cout<<"1)Players Name\n";
	cout<<"2)Runs\n";
	cout<<"3)Innings\n";
	cout<<"4)Times Not Out\n";
	cout<<"5)Average\n";
	for(i=0;i<5;i++)
	{
		cout<<"\nEnter Players Name:";
		cin>>rec[i].name;
		cout<<"\nEnter Runs:";
		cin>>rec[i].runs;
		cout<<"\nEnter Innings:";
		cin>>rec[i].innings;
		cout<<"\nEnter Times not out:";
		cin>>rec[i].tno;
		rec[i].avg=float(rec[i].runs)/rec[i].innings;
	}
	cout<<endl<<endl<<endl;
	cout<<setw(49)<<"Cricketers Table\n";
	line();
	cout<<endl;
	cout<<setw(15)<<"Players Name"<<setw(15)<<"Runs"<<
	setw(15)<<"Innings";
	cout<<setw(20)<<"Times not out"<<setw(12)<<"Average\n";
	line();
	cout<<endl;
	for(i=0;i<5;i++)
	{
		cout<<setw(15)<<rec[i].name<<setw(15)<<rec[i].runs
		<<setw(12)<<rec[i].innings;
		cout<<setw(18)<<rec[i].tno<<setw(16)<<rec[i].avg<<endl;
	}
	line();
	cout<<endl;
	star();
	cout<<endl;
	cout<<setw(43)<<"Finish\n";
	cout<<endl;
	star();
}
void line()
{
	for(int i=1;i<41;i++)
	{
		cout<<"--";
	}
}
void star()
{
	for(int i=1;i<41;i++)
	{
		cout<<"**";
	}
}
