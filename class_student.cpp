#include<iostream>
using namespace std;
class student
{
	public:
	int sno;
	char sname[10];
	float per;
	
	
	void accept()
	{
		cout<<"\nEnter Student Sno :";
		cin>>sno;
		
		cout<<"Enter Student Name :";
		cin>>sname;
		
		cout<<"Enter Student Per :";
		cin>>per;
	}
	
	void disp()
	{
		cout<<"\nStudent Sno="<<sno;
		cout<<"\nStudent Sname="<<sname;
		cout<<"\nStudent Per="<<per;
	}
};

int main()
{
	student s1,s2;
	
	s1.accept();
	s2.accept();
	
	s1.disp();
	s2.disp();
	
	return 0;
}
