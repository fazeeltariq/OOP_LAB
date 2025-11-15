// Task#2 by Muhammad Fazeel 24k-0919
#include<iostream>
using namespace std;
int main()
{
	int number;
	cout<<"Enter the number of rows"<<endl;
	cin>>number;
	char ch='A';
	int i=0,j,k,row=1;
	
	for(i=0;i<number;i++)
	{
		
	 	ch='A';
		for(k=i;k<number-1;k++)
		cout<<" ";
	
		for(j=0;j<(2*row)-1;j++)
		{	
		cout<<ch;
		ch++;
		}
		cout<<"\n";
		row++;
	}
	row=row-2;
	
	for(i=number-1;i>0;i--)
	{
	ch='A';
	
	for(k=number;k>i;k--)
	cout<<" ";
	
		for(j=(2*row)-1;j>0;j--)
		{	
		cout<<ch;
		ch++;
		}	
		cout<<"\n";
		row--;
	}
		
}

