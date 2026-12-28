#include<iostream>
using namespace std;

int main()
{
    int a,b,num,d,s;

    cout << "Enter Strat & End intervals: ";
    cin >> a >> b;
    int i;
    
    for(i=a; i<=b; i++)
    {
        num = i;
        s=0;
        while(num > 0)
        {
            d=num%10;
            s=s+(d*d*d);
            num=num/10;
        }

        if(s==i)
        {
            cout << i <<"\t";
        }
    }

    return 0;
}
