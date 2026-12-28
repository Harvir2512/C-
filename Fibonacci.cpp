#include<iostream>
using namespace std;

int main()
{
	int a=0,b=1,c;
	int n,i;
	
	cout <<"Enter Lmit :";
	cin>>n;
	
	for(i=1; i<=n; i++)
	{
		
		c=a+b;
		cout<<c;
		a=b;
		b=c;
	}
}
