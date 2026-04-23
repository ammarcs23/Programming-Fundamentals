#include<iostream>
#include<iomanip>
using namespace std;
const double PI=3.14;
int main()
{
	double radians,degree=0;
	cout<<"Degree to radian \n";
	while(degree<=360)
	{
		radians=degree*PI/180;
		cout<<degree<<setw(10)<<radians<<endl;
		degree+=10;
	}
}
