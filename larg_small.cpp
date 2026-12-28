#include<iostream>
using namespace std;

int main()
{
    int a, b, c;

    cout << "Enter three numbers: ";
    cin >> a >> b >> c;

    int largest = a;
    int smallest = a;

    if(b > largest)
    {
        largest = b;
    }
    if(c > largest)
    {
        largest = c;
    }
    if(b < smallest)
    {
        smallest = b;
    }
    if(c < smallest)
    {
        smallest = c;
    }
    cout << "Largest number = " << largest << endl;
    cout << "Smallest number = " << smallest;

    return 0;
}
