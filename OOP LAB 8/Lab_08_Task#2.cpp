// Lab Task # 2 By Muhammad Fazeel 24K-0919
#include<iostream>
#include<cmath>
using namespace std;

class Account{
    protected:
    double balance;
    string accountnumber;
    string accountholder;
    public:
    Account(){}
    Account(double balance,string accountnumber,string accountholder){
        this->balance=balance;
        this->accountnumber=accountnumber;
        this->accountholder=accountholder;
    }
    string getName(){
        return accountholder;
    }
    double getbalance(){
        return balance;
    }
        void deposit(double amount){
        balance=balance+amount;
        cout<<"\nAmount has been deposited: ";
    }
    void withDraw(double amount){
        if(balance<amount){
            cout<<"\nCannot withdraw Balance is less than amount: "; 
        }
        else{
            balance=balance-amount;
            cout<<"\nAmount has been withdraw: ";
        }
    }
    Account operator+(const Account& acc){
        Account account;
        account.balance=this->balance+acc.balance;
        return account;
    }
    void  operator-=(double amount){
        if(amount>0 && balance<amount){
            cout<<"\nInsufficeint funds! ";
        }
        else{
        this->balance=this->balance-amount;
        if(amount>0){
            cout<<"\nTransferring "<<abs(amount)<<" to account 2: ";
        }
        if(amount<0){
        cout<<"\n "<<abs(amount)<<"  $ has been Transferred from account 1: ";
        }
    }
    }
    bool operator>(const Account &acc){
        if(acc.balance>this->balance){
            return false;
        }
        else{
            return true;
        }
    }
    friend ostream &operator<<(ostream& output,Account& acc);
};  
    ostream &operator<<(ostream& output,Account& acc){
        output<<"\nAccount number: "<<acc.accountnumber;
        output<<"\nAccount Holder: "<<acc.accountholder;
        output<<"\nAccount Balance: "<<acc.balance;
        return output;
}
int main()
{
    Account account1(100.0,"23JK2","John");
    Account account2(200.0,"322QWQ1","Alice");

    cout << "\nTransferring funds from Account 1 to Account 2:\n";
    account1 -= 50;
    account2-=-50;
    cout<<"\nAfter transfer John New balance: "<<account1.getbalance();
    cout<<"\nAfter transfer Alice New balance: "<<account2.getbalance();
    cout<<"\n--------------------------------------------\n";
    if(account1>account2){
    cout<<"\n"<<account1.getName()<<" has greater balance than "<<account2.getName();
    }
    else{
    cout<<"\n"<<account2.getName()<<" has greater balance than "<<account1.getName();
    }
    cout<<"\nAdding balance to account 3: ";
    Account account3;
    account3=account1+account2;
    cout<<"\nAccount 1 Details: ";
    cout<<account1;
    cout<<"\nAccount 2 Details: ";
    cout<<account2; 
    cout<<"\n--------------------------------------------\n";
    cout<<"\nAccount 3 Details: ";
    cout<<account3;
    return 0;
}