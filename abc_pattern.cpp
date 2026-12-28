#include<iostream>
using namespace std;

int main()
{
    char ch = 'A';
    int i,j;
    for(i=1; i<=4; i++)
    {
        for(j=1; j<=i; j++)
        {
            cout << ch << " ";
            ch++;
        }
        cout  << endl;
    } 

    return 0;
}
