#include<iostream>
using namespace std;
class demo
{
    int a[100];

    public:
        void accept(int n)
        {
            cout<<"Enter  Array Elements:"<<endl;

            for(int i=0; i<n; i++)
            {
                cin>>a[i];
            }
        }

        void disp(int n)
        {
            cout<<"Array Elements are:"<<endl;

            for(int i=0; i<n; i++)
            {
                cout<<a[i]<<endl;
            }
        }
};

int main()
{
    demo ob;

    int n;
    cout<<"Enter Array Limit :";
    cin>>n;
    ob.accept(n);
    ob.disp(n);

    return 0;
}

