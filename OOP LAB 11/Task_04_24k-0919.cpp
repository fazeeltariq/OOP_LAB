#include<iostream>
using namespace std;

class BankAccount{
    private:
    double balance;
    public:
    BankAccount(double balance){
        this->balance=balance;
    }
    void withdraw(double amount){
        try{
            if(balance-amount<0){
                throw "Insufficeint funds: ";
            }
            balance=balance-amount;
            cout<<"\nAmount withdraw succesfully: ";
            cout<<"\nCurrent balance is: "<<balance;
        }
        catch(const char* error){
            cout<<error;
        }
    }

};

int main() {

	BankAccount bankaccount(500);
    cout<<"\nEnter withdraw amount: ";
    double amount;
    cin>>amount;
    bankaccount.withdraw(amount);

    cout<<"\nEnter withdraw amount: ";
    cin>>amount;
    bankaccount.withdraw(amount);

    return 0;    
}
