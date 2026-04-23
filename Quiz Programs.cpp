#include<iostream>
using namespace std;
int main()
{
	int week,hrs,days;
	cout<<"Enter number hours=";
	cin>>hrs;
	week=hrs/168;
	hrs=hrs%168;
	days=hrs/24;
	hrs=hrs%24;
	cout<<"Number of weeks="<<week<<endl;
	cout<<"Number of days="<<days<<endl;
	cout<<"Number of hrs="<<hrs<<endl;
}
