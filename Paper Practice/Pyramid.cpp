#include<iostream>
using namespace std;
int main()
{
    int i,j,k,n=5;
    for(i=5;i>=1;i--)
    {
        for(j=5;j>=1;j--)
        {
            cout<<"  ";
        }
        for(k=1;k<=2*i-1;k++)
        {
            cout<<" "<<"*";
        }
        cout<<endl;
       n--;
    }
}