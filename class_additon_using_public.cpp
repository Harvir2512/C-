#include<iostream>
using namespace std;
class demo
{
	int x,y;
	public:
		void accept(int a,int b)
		{
			x=a;
			y=b;
		}
		
		void disp()
		{
			cout<<"Addtion="<<x+y<<endl;
		}
};
 
int main()
{
	demo ob;
	int a,b;
	cout<<"Enter A Value=";
	cin>>a;
	cout<<"Enter B Value=";
	cin>>b;
	ob.accept(a,b);
	ob.disp();
	
	return 0;
}

