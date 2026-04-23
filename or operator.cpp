#include<iostream>
using namespace std;
int main()
{
	char ch;
	cout<<"Enter character=";
	cin>>ch;
	if(ch==('a'||'e'||'i'||'o'||'u'||'A'||'E'||'I'||'O'||'U'))
	{
		cout<<"vowel characters";
	}
	else
	cout<<"consonents";
}
