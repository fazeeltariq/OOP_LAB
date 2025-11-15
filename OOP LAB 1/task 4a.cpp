#include<iostream>
using namespace std;
int main() 
{

    int size;
    cout<<"Enter the size for the arrays:"<<endl;
    cin>>size;
    int* arr1=new int[size];
    int* arr2=new int[size];
    cout<<"Enter " <<size<<" elements of 1st Array"<<endl;
    for(int i =0;i<size;i++) 
	{
        cin>>arr1[i];
    }
    cout<< "Enter " <<size<<" elements of 2nd Array"<<endl;
    for (int i=0;i<size;i++) 
	{
        cin>>arr2[i];
    }
    for (int i=0;i<size;i++) 
	{
        int temp=arr1[i];
        arr1[i]=arr2[i];
        arr2[i]=temp;
    }
    
    cout << "\nArrays after swapping:" <<endl;
    cout << "1st Array: ";
    
    for (int i=0;i<size;i++) 
	{
        cout<<arr1[i]<<"\t";
    }
    cout << "\n2nd Array: ";
    for (int i=0;i<size;i++) 
	{
        cout<<arr2[i]<<"\t";
    }
    cout<<"\n";
    
    int maximum=-9999999;
    for (int i=0;i<size;i++)
	{
        if (arr1[i]>maximum) 
		{
            maximum=arr1[i];
        }
    }
    cout<<"\n \n";
    cout<<"The maximum element in 1st array (after swapping) is "<<maximum<<endl;
    
    int max1=-99999999,max2=-999999;
    for (int i=0;i<size;i++) 
	{
        if (arr2[i]>max1) 
		{
            max2=max1;
            max1=arr2[i];
        } 
		else if(arr2[i]>max2 && arr2[i]<max1) 
		{
            max2=arr2[i];
        }
    }
    cout<<"The second maximum in 2nd array (after swapping) is "<<max2<<endl;
    int count[size]={0};
    for (int i = 0;i<size; i++) 
	{
        for (int j=i+1;j<size;j++) 
		{
            if (arr1[i]==arr1[j]) 
			{
                count[i]++;
            }
        }
    }
    int found=0;
    for (int i=0;i<size;i++) {
        if (count[i]!=0) {
            found=1;
        }
    }
    if (found==1) {
        for (int i=0;i<size;i++) 
		{
            if (count[i]==0) 
	{
                cout <<"The unique element in 1st array is "<< arr1[i]<<endl;
                break;
            }
        }
    } else {
        cout<<"The unique element in 1st array (after swapping) is "<<arr1[0];
    }
    delete[] arr1;
    delete[] arr2;
}

