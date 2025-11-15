#include <iostream>
using namespace std;

class A {
private:
    int value1;
    static int value2;
public:
    A(int value1) {
        this->value1 = value1;
    }
    friend void updatevalue();

    void display() {
        cout << "\nvalue 1 remain same we can change it: " << value1;
        cout << "\nvalue 2 after updating is " << value2;
    }
};
int A::value2=0;
void updatevalue(){
    A::value2++;  // is allowed because it is staic
   // A::value1++; // not allowed because it belongs to class
}
int main() {
    A a1(2);   // value1=2 // value 2=0;
    cout<<"\nBefore updating: ";
    a1.display();
    cout<<"\nCalling friend function to update value: ";
    updatevalue();
    cout<<"\nAfter updating: ";
    a1.display();
    return 0;
}
