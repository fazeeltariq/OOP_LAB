// Task # 3 by Muhammad Fazeel
#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream file("signup.txt", ios::app);
    if (!file){
        cout << "Error opening file!" << endl;
        return 1;
    }
    else{
        int choice = 1;
        string name, email;
        while (choice != 0)
        {
            cout << "Enter your Name: ";
            getline(cin, name);
            cout << "\nEnter your Email: ";
            getline(cin, email);
            file << "Name:<"<<name<<">, Email:<"<<email<<">" << endl;

            cout<<"\nPress 1 to add more user and 0 to exit: ";
            cin>>choice;
            cin.ignore();
            if (choice == 0)
            {
                break;
            }
        }
        cout<<"\n--------------------------------------------------\n";
        cout << "\nNames and Emails of users has been saved in File: ";
        file.close();
    }
    return 0;
}