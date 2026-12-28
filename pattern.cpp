#include<iostream>
using namespace std;

int main()
{
	int i,j,k;
    for(i=1; i<=4; i++)
    {
        for(j=1; j<=4-i; j++)
        {
            cout << "\t";
        }

        for(k=1; k<=i; k++)
        {
            cout << "*\t";
        }

        cout << endl;
    }

    return 0;
}
