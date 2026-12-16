#include<iostream>

using namespace std;

int main()
{
	int i,num;
	
	cout<< "Enter Number :";
	cin>>num;
	
	for(i=2; i<=num; i++)
	{
		if(num%i==0)
		{
			break;
		}
	}
	
	if(i==num)
	{
		cout<<"Prime Number="<<i;
	}
	else
	{
		cout<<"Not Prime Number="<<i;
	}

}
