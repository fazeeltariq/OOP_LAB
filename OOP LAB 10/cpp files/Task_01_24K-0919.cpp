// Task # 1 by Muhammad Fazeel
#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    ofstream file("greeting.txt",ios::out);
    if (!file) {
        cout << "Error opening file!" << endl;
        return 1;
    }
    else{
    string username;
    cout<<"\nEnter your name: ";
    getline(cin,username);
    string message;
    cout<<"\nEnter the message: ";
    getline(cin,message);

    file<<"\"Dear ["<<username<<"],"<<"\n["<<message<<"]\nBest Regards\"";

    file.close();
    }
    return 0;
}