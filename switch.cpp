#include<iostream>

using namespace std;

int main()
{
	int ch;
	do{

    cout<<""<<endl;
    cout<<"press 1:Addition"<<endl;
    cout<<"press 2:Subtraction"<<endl;
    cout<<"press 3:Multifactionn"<<endl;
    cout<<"press 4:Division"<<endl;
    cout<<"your choice=";
    cin>>ch;
    
    switch(ch)
    {
    	case 1:
    		{
    			int a,b,sum=0;

                cout << "Enter First Number : "; 
	            cin >> a;

                cout << "Enter Second Number : ";
                cin >> b;

                sum = a + b;

                cout << "Addition = " << sum;
                break;
			}
		case 2:
			{
				int a,b,c;

                 cout << "Enter First Number : "; 
	            cin >> a;

                cout << "Enter Second Number : ";
                cin >> b;

                c = a - b;
                
                cout << "subtraction = " << c;
                break;
			}
		case 3:
			{
			    int a,b,c;

                cout << "Enter First Number : "; 
               	cin >> a;

                cout << "Enter Second Number : ";
                cin >> b;

                c = a * b;

                cout << "multifaction = " << c;
                break;
			}
		case 4:
			{
				int a,b,c;

                cout << "Enter First Number : "; 
	            cin >> a;

                cout << "Enter Second Number : ";
                cin >> b;

                c = a / b;

                cout << "divsion = " << c;
                break;
			}
	}
  }while(ch<5);
}
