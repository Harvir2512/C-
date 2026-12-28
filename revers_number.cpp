#include<iostream>
using namespace std;

int main()
{
    int num;
    int rew,rev;

    cout << "Enter number: ";
    cin >> num;
    
    while(num>0)
    {
    	rew=num%10;
    	rev=rev*10+rew;
    	num=num/10;
	}
	
	cout <<"Revers Number="<<rev;

    return 0;
}
