//Task # 1 by Muhammad Fazeel 24k-0919
#include<iostream>
using namespace std;
int main()
{
    int amount;
    cout<<"Enter the amount"<<endl;
    cin>>amount;
    int rem=1;
    int fiveth=0,oneth=0,fivehun=0,onehun=0,twenty=0,ten=0,five=0,one=0,two=0;
    while(amount!=0)
    {
        if(amount/5000>=1)
        {
            amount=amount-5000;
            fiveth++;
        }
        else if(amount/1000>=1)
        {
           
            amount=amount-1000;
            oneth++;
        }
        else if(amount/500>=1)
        {
            amount=amount-500;
            fivehun++;
        }
        else if(amount/100>=1)
        {
            amount=amount-100;
            onehun++;
        }
        else if(amount/20>=1)
        {
            amount=amount-20;
            twenty++;
        }
        else if(amount/10>=1)
        {
		
            amount=amount-10;
            ten++;
        }
        else if(amount/5>=1)
    {
        
            amount=amount-5;
            five++;
    }
    else if(amount/2>=1)
    {
    	amount=amount-2;
    	two++;
	}
    else
    {
        amount=amount-1;
        one++;
    }
    }
    cout<<"5000"<<"x"<<fiveth<<endl;
    cout<<"1000"<<"x"<<oneth<<endl;
    cout<<"500"<<"x"<<fivehun<<endl;
    cout<<"100"<<"x"<<onehun<<endl;
    cout<<"20"<<"x"<<twenty<<endl;
    cout<<"10"<<"x"<<ten<<endl;
    cout<<"5"<<"x"<<five<<endl;
    cout<<"2"<<"x"<<two<<endl;
    cout<<"1"<<"x"<<one<<endl;
    

    return 0;
}


