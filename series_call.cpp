#include<iostream>
using namespace std;

int main()
{
    int n,i,fact=1;
    float sum=0;

    cout << "Enter number: ";
    cin >> n;

    for(int i=1; i<=n; i++)
    {
        fact = fact * i;
        sum = sum + (float)i/fact;
    }

    cout << "Sum = " << sum;

    return 0;
}
