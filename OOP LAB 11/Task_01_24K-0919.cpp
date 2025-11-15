// Task # 1 by Muhammad Fazeel 24k-0919

#include<iostream>
using namespace std;

template<typename T1, typename T2>
void swapValues(T1* value1,T2* value2){
    T1 value;
    value=*value1;
    *value1=*value2;
    *value2=value;
} 
int main()
{
    int a,b;
    cout<<"\nEnter the two numbers: ";
    cin>>a>>b;
    cout<<"\nBefore swap: a = "<<a<<" , b = "<<b;
    swapValues(&a,&b);
    cout<<"\nAfter swap: a = "<<a<<" , b = "<<b;

    char c,d;
    cout<<"\nEnter the characters: ";
    cin>>c>>d;
    cout<<"\nBefore swap: c = "<<c<<", d = "<<d;
    swapValues(&c,&d);
    cout<<"\nAfter swap: c = "<<c<<", d = "<<d;

    float e,f;
    cout<<"\nEnter the two floating numbers: ";
    cin>>e>>f;
    cout<<"\nBefore swap: e = "<<e<<" , f = " <<f;
    swapValues(&e,&f);
    cout<<"\nAfter swap: e = "<<e<<", f = "<<f;
    

    return 0;    
}