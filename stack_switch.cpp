#include<iostream>
#include<assert.h>
#define max 100
using namespace std;

struct stack
{
	int a[max];
	int top;
}s1;

int init()
{
	s1.top=-1;
}

int isempty()
{
	if(s1.top==-1)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

int isfull()
{
	if(s1.top==max-1)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

int push(int num)
{
	if(isfull())
	{
		cout <<"Stack is Full";
	}
	else
	{
		s1.top++;
		s1.a[s1.top]=num;
		
	}
}

int pop()
{
	int val;
	if(isempty())
	{
		cout <<"Stack is Empty";
	}
	else
	{
		val=s1.a[s1.top];
		s1.top--;
		cout <<"Popped Value="<<val;
	}
}

int disp()
{
	int i;
	
	for(i=s1.top; i>=0; i--)
	{
		cout <<""<<s1.a[i] <<endl;
	}
}

int main()
{
	int a[100];
	int i,n,ch;
	init();
	
//	cout <<"Enter Limit :";
//	cin >> n;
//	
//	for(i=0; i<n; i++)
//	{
//		cin >> a[i];
//		push(a[i]);
//	}
//	
    do
	{
	cout <<""<<endl;
	cout <<"Press 1:PUSH"<<endl;
	cout <<"Press 2:POP"<<endl;
	cout <<"Press 3:DISP"<<endl;
	cout <<"Press 4:EXIT"<<endl;
	cout <<"Enter Your Choice :";
	cin >> ch;
	switch(ch)
	{
		case 1:
			{
				cout <<"Enter Limit :";
	            cin >> n;
	
	            for(i=0; i<n; i++)
	            {
		            cin >> a[i];
		            push(a[i]);
	            }
	             break;
			}
		case 2:
			{
				pop();
				break;
			}
			
		case 3:
			{
				disp();
				break;
			}
		
		case 4:
			{
				break;
			}
	}
  }while(ch<4);
	
}
