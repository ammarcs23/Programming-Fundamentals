#include<iostream>
using namespace std;
int main()
{
	int i,j;
	cout<<"*"<<endl;
 	for(i=1;i<=2;i++)
	{
		cout<<"#";
		if(i<2)
		{
			cout<<" ";
		}
	} 
		cout<<endl;  
  	for(j=1;j<=3;j++)
 		{
   			cout<<"&";
  			if (j<3)
			{
				cout<<" ";
			} 
		}	
}
