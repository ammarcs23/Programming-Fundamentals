#include<iostream>
using namespace std;
struct Test
{
	int rollno;
	int m[5];
	string name;
};
int main()
{
	Test r;
	int i,t=0;
	float avg;
	cout<<"Enter Student Name:";
	cin>>r.name;
	cout<<"Enter Student rollo:";
	cin>>r.rollno;
	for(i=0;i<5;i++)
	{
		cout<<"Enter Marks:";
		cin>>r.m[i];
		t=t+r.m[i];
	}
	avg=t/5;
	cout<<"Total Marks:"<<t<<endl;
	cout<<"Total Average:"<<avg<<endl;
}
