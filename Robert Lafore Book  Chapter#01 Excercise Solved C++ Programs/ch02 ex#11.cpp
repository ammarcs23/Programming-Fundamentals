#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	cout<<setw(15)<<left<<"Last Name"
	<<setw(15)<<left<<"First Name"
	<<setw(20)<<left<<"Street Address"
	<<setw(15)<<left<<"town"
	<<setw(10)<<left<<"state"<<endl;
	cout<<"----------------------------------------------------------------------"<<endl;
	
	cout<<setw(15)<<left<<"jones"
	<<setw(15)<<left<<"Bernard"
	<<setw(20)<<left<<"109 Pine Lane"
	<<setw(15)<<left<<"little town"
	<<setw(10)<<left<<"MI"<<endl;
	
	cout<<setw(15)<<left<<"O'Brian"
	<<setw(15)<<left<<"coleen"
	<<setw(20)<<left<<"42 E 99th Ave."
	<<setw(15)<<left<<"bigcity"
	<<setw(10)<<left<<"NY"<<endl;
	
	cout<<setw(15)<<left<<"wong"
	<<setw(15)<<left<<"Harry"
	<<setw(20)<<left<<"121 Alabama ST."
	<<setw(15)<<left<<"Lakeville"
	<<setw(10)<<left<<"IL"<<endl;	
}
