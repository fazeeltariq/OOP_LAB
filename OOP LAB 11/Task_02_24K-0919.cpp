#include<iostream>
using namespace std;


int main()
{
    int numerator,denominator;
    cout<<"\nEnter numerator: ";
    cin>>numerator;
    cout<<"\nEnter denominator: ";
    cin>>denominator;
    try{
        if(denominator==0){
            throw "Error: Division by zero is not allowed!";
        }
        cout<<"\nThe division is: "<<numerator/denominator;
    }
    catch(const char* error){
        cout<<error;
    }
}