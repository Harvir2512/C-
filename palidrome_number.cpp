#include<iostream>

using namespace std;

int main()
{
	int num;
	int s=0,d=0;
	int num1=0;
	cout << "Enter Number :";
	cin >>num;
	num1=num;
	while(num>0)
	{
		d=num%10;
		s=s*10+d;
		num=num/10;
	}
	
	if(s==num1)
	{
	    cout << "palidrome number :"<<s;
    }
    else
    {
    	cout << "not palidrome number :"<<s;
	}
}
