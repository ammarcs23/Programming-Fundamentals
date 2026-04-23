#include<iostream>
using namespace std;
int main()
{
	float pounder,francer,dmer,yener,pounds,dm,franc,yen,dollar;
	pounder=1.487;
	francer=0.172;
	dmer=0.854;
	yener=0.00955;
	cout<<"enter the value of dollar=";
	cin>>dollar;
	pounds=dollar*pounder;
	franc=dollar*francer;
	dm=dollar*dmer;
	yen=dollar*yener;
	cout<<"pounds="<<pounds<<endl
	<<"franc="<<franc<<endl
	<<"dm="<<dm<<endl
	<<"yen="<<yen<<endl;
}
