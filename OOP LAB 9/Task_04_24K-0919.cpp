// Task # 4 - Muhammad Fazeel - 24k-0919
#include <iostream>
using namespace std;

class PaymentMethod {
public:
    virtual void processPayment(double amount) = 0;
};

class CreditCard:public PaymentMethod{
private:
    string cardNumber;

public:
    CreditCard(string cardNumber):cardNumber(cardNumber) {}

    void processPayment(double amount) override {
        int t=2;
        while(t!=0)
        {
        string inputCardno;
        cout << "\nEnter card number to proceed with payment: ";
        cin>>inputCardno;
        if (this->cardNumber==inputCardno) 
        {
            cout<<"\nPayment of Rs. " << amount << " has been processed successfully.\n";
            break;
        } 
        else 
        {
            cout<<"\nInvalid card number. Payment failed.\n";
            cout<<"\nYou have "<<t<<" tries left: ";
        }
        t--;
    }
}
};
class DigitalWallet:public PaymentMethod {
private:
    double balance;
public:
    DigitalWallet(double balance):balance(balance) {}

    void processPayment(double amount)override {
        if (balance<amount) {
            cout<<"\nInsufficient balance. Payment of Rs. " << amount << " failed.\n";
        } else {
            balance-=amount;
            cout<<"\nPayment of Rs. "<<amount<<" has been processed successfully.\n";
            cout<<"Remaining Balance: Rs. "<<balance<<"\n";
        }
    }

};
int main() {
    CreditCard creditCard("123ABC");
    DigitalWallet wallet(150000.00);

    creditCard.processPayment(1200.00);

    wallet.processPayment(9988899.00); // fail
    wallet.processPayment(10000.00);   // succeed
}
