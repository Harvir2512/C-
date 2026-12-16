#include<iostream>

using namespace std;

int main()
{
	int i,num;
    int sum=0;
    cout <<"Enter Limit :";
    cin>>num;
    
    for(i=1; i<num; i++)
    {
    	if(num%i==0)
    	{
    		sum=sum+i;
		}
	}
	
	if(sum==num)
	{
		cout <<"Number Is Perfact="<<sum;
	}
	else
	{
		cout <<"Number Is Not Perfact="<<sum;
	}
}
