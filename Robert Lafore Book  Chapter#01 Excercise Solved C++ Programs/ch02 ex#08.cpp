#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
 int population=2425785;
 string cityname="portcity";
 cout<<setfill('.');
 cout<<setw(8)<<cityname<<setw(10)<<population;
}
