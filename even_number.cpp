#include<iostream>

using namespace std;

int main()
{
	int i;
	int n;
	
	cout <<"Enter Limit :";
	cin >> n;
	cout <<"Even Number "<<endl;
	for(i=1; i<=n; i++)
	{
		if(i%2==0)
		{		
			cout << i <<endl;
		}
	}
}
