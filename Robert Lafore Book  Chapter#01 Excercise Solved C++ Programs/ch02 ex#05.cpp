#include<iostream>
#include<cctype>
using namespace std;
int main()
{
	char letter;
	cout<<"Enter letter:";
	cin>>letter;
	 int result=islower(letter);
	cout<<"Result:"<<result<<endl;
}
