#include<iostream>

using namespace std;

int add(int a,int b)
{
	float c;
	
	c=a+b;
	
	cout <<"Addition of Two Number :"<<c <<endl;

    c=a-b;
    cout <<"Subtraction of Two Number :"<<c <<endl;
    
    c=a*b;
    cout <<"Multifaction of Two Number :"<<c <<endl;
    
    c=a/b;
    cout <<"Dvision of Two Number :"%f<<c <<endl;

}
int main()
{
	int a,b;
	
	cout << "Enter Number A :";
	cin >> a;
	
	cout << "Enter Number B :";
	cin >> b;
	
	add(a,b);
}
