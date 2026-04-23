#include<iostream>
using namespace std;
struct Student
{
	int marks,rollno;
	float avg;
	string name,address;	
};
int main()
{
	Student Ammar;
	cout<<"Enter Marks:";
	cin>>Ammar.marks;
	cout<<"Enter roll no:";
	cin>>Ammar.rollno;
	cout<<"Enter Average:";
	cin>>Ammar.avg;
	cout<<"Enter Name:";
	cin>>Ammar.name;
	cout<<"Enter address:";
	cin>>Ammar.address;
	cout<<"You Enter the Following Details:"<<endl;
	cout<<"Student Name is:"<<Ammar.name<<endl;
	cout<<"Student Marks is:"<<Ammar.marks<<endl;
	cout<<"Student Average is:"<<Ammar.avg<<endl;
	cout<<"Student roll no is:"<<Ammar.rollno<<endl;
	cout<<"Student address is:"<<Ammar.address<<endl;
}
