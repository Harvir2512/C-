#include<iostream>
using namespace std;

int main()
{
    int n, sum=0;

    cout << "Enter number: ";
    cin >> n;
    
    int i;
    for(i=1; i<=n; i++)
    {
        sum = sum + (i*i);
    }

    cout << "Sum = " << sum;

    return 0;
}
