// Task#5 by Muhammad Fazeel 24k-0919

#include<iostream>
using namespace std;

void multiplymatrices(int** A, int** B, int m, int n,int o, int p) 
{
    int** result = new int*[m];
    for (int i=0;i<m;i++) 
	{
        result[i]=new int[p]();
    }

    for (int i=0;i<m;i++) 
	{
        for (int j=0;j<p;j++) 
		{
            for (int k=0;k<n;k++) 
			{
                result[i][j]+=A[i][k]*B[k][j];
            }
        }
    }
    cout<<"\nResultant Matrix after multiplication"<<endl; 
    for (int i=0;i<m;i++) {
        for (int j=0;j<p;j++) {
            cout << result[i][j] << " ";
        }
        cout << endl;
    }

    for (int i=0;i<m;i++) 
	{
        delete[] result[i];
    }
    delete[] result;
}

int main() {
    int m,n,o,p;
    cout<<"Enter rows and columns of the first matrix:";
    cin>>m>>n;
   
    
    while(1){
    cout<<"Enter rows and columns of the second matrix:";
    cin>>o>>p;
    if(o==n)
    {
    	break;
	}
	else
	cout<<"Invalid Input!";

	}
    int** A=new int*[m];
    for (int i =0;i<m;i++) {
        A[i]=new int[n];
    }

    int** B = new int*[o];
    for (int i = 0; i < n; i++) {
        B[i] = new int[p];
    }

    cout << "Enter elements of the first matrix:" << endl;
    for (int i = 0; i < m; i++) 
	{
        for (int j = 0; j < n; j++) 
		{
            cin>>A[i][j];
        }
    }
    cout<<"Enter elements of the second matrix:"<<endl;
    for (int i=0;i<o;i++) 
	{
        for (int j=0;j<p;j++) 
		{
            cin>>B[i][j];
        }
    }

    multiplymatrices(A,B,m,n,o,p);

    for (int i=0;i<m;i++) 
	{
        delete[] A[i];
    }
    delete[] A;

    for (int i =0;i<o;i++) 
	{
        delete[] B[i];
    }
    delete[] B;

    return 0;
}

