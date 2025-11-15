// Task#2 by Muhammad Fazeel 24k-0919
#include<iostream>
using namespace std;

void findPrimesInRange(int start,int end)
{
	int isfound=0;
	cout<<"Prime numbers between "<<start<<" and "<<end<<" are"<<endl;
	for(int i=start+1;i<end;i++)
	{
		isfound=0;
		for(int j=2;j<i-1;j++)
		{
			if(i%j==0)
			{
				isfound=1;
			}
		}
		if(isfound==0)
		{
			cout<<i<<"\t";
		}
	}	
}
int main()
{
	int start,end;
	cout<<"Enter the start number"<<endl;
	cin>>start;
	cout<<"Enter the end number"<<endl;
	cin>>end;
	
	findPrimesInRange(start,end);
}
