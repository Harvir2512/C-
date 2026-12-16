#include<iostream>
using namespace std;

int main()
{
	int a[100][100];
    int row,col,i,j;
    
    cout <<"Enter Rows :";
    cin>> row;
    
    cout <<"Enter Cols :";
    cin >> col;
    
    for(i=0; i<row; i++)
    {
    	for(j=0; j<col; j++)
    	{
    		cin>> a[i][j];
		}
	}
	cout << "Display 2D Array"<<endl;
    for(i=0; i<row; i++)
    {
    	for(j=0; j<col; j++)
    	{
    		cout <<"\t"<< a[i][j];
		}
		cout <<""<<endl;
	}
}
