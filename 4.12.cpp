#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	double x=15.674,y=235.73,z=9525.9864;
	cout<<fixed;
	cout<<showpoint;
	cout<<setprecision(2)<<"Setprecision(2)"<<endl;
	cout<<"x="<<x<<endl;
	cout<<"y="<<y<<endl;
	cout<<"z="<<z<<endl;
	cout<<setprecision(3)<<"Setprecision(3)"<<endl;
	cout<<"x="<<x<<endl;
	cout<<"y="<<y<<endl;
	cout<<"z="<<z<<endl;
	cout<<setprecision(4)<<"Setprecision(4)"<<endl;
	cout<<"x="<<x<<endl;
	cout<<"y="<<y<<endl;
	cout<<"z="<<z<<endl;
	cout<<setprecision(3)<<x<<" ";
	cout<<setprecision(2)<<y<<" ";
	cout<<setprecision(4)<<z<<" ";
	
	
}
