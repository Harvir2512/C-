#include<iostream>
using namespace std;

int main()
{
	char ch[100];
	
	cout<<"Enter String :";
	cin>>ch;
	int i;
	int cnt=0;
	char ch1;
	cout<<"Enter Serch Chracter :";
	cin >>ch1;
	for(i=0; ch[i]!='\0'; i++)
	{
		if(ch[i]==ch1)
		{
			cnt++;
		}
	}
	
	cout<<"Count Chracter="<<cnt;
	
}
