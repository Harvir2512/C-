#include<iostream>
using namespace std;
class emp
{
	public:
		int eno;
		char ename[10];
		float sal;
	
	void accept()
	{
		cout<<"Enter Emp Eno :";
	    cin>>eno;
	    
		cout<<"Enter Emp Name :";
	    cin>>ename;
	    
		cout<<"Enter Emp Sal :";
	    cin>>sal;
	}
	
	void disp()
	{
		cout<<"\nEmployee Eno :"<<eno;
		cout<<"\nEmployee Name :"<<ename;
		cout<<"\nEmployee Sal :"<<sal;
	}
};

int main()
{
	emp e1;
	
	e1.accept();
	e1.disp();
	return 0;
}
