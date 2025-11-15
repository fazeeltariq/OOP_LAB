#include<iostream>
using namespace std;

int main() {

    int age, salary, height;
    cout << "\nEnter age: ";
    cin >> age;
    try {
        if (age <= 0 || age >= 120) {
            throw "Invalid Age Exception caught: Age must be between 1 and 119.";
        }
        cout<<"\nYour age is: "<<age<<endl;
    } catch (const char* error) {
        cout << error << endl; 
    }

    cout << "Enter your salary: ";
    cin >> salary;
    try {
        if (salary < 0) {
            throw "Invalid Salary Exception caught: Salary must be positive.";
        }
        cout<<"\nYour salary is: "<<salary<<endl;
    } catch (const char* error) {
        cout << error << endl;
    }

    cout << "Enter your height: ";
    cin >> height;
    try {
        if (height < 0) {
            throw "Invalid Height Exception caught: Height must be positive.";
        }
        cout<<"\nYour height is: "<<height;
    } catch (const char* error) {
        cout << error << endl;
    }
  
    return 0;    
}
