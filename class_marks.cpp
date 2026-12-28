#include<iostream>
using namespace std;
class marks
{
	public:
		int s1,s2,s3,s4,s5,tot;
		float per;
		
	void accept()
	{
		cout<<"Enter 5 Subject Marks :";
		cin>>s1>>s2>>s3>>s4>>s5;
		
	}
	
	void disp()
	{
		tot=s1+s2+s3+s4+s5;
		per=tot/5;
		
		cout<<"Total Marks="<<tot<<endl;
		cout<<"Persantage="<<per;
	}
};

int main()
{
	marks m1;
	
	m1.accept();
	m1.disp();
	
	return 0;
}
