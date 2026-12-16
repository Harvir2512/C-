#include<iostream>

using namespace std;

int main()
{
	int num;
	int d,s;
	cout<<"Enter Number :";
	cin>>num;
	int num1=num;
	while(num>0)
	{
		d=num%10;
		s=s+(d*d*d);
		num=num/10;
	}
	
	if(s==num1)
	{
		cout<<"Amstrong";
	}
	else
	{
		cout<<"not Amstrong";
	}
}
