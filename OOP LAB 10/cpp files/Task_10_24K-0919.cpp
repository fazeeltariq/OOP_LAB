// Task # 10 by Muhammad Fazeel
#include <iostream>
#include <fstream>
using namespace std;

int main()
{   
    fstream file("backup_log.txt", ios::out | ios::app); 

    if (!file)
    {
        cout << "Error opening file!" << endl;
        return 1;
    }

    string message;
    int choice = 1;
    while (choice != 0)
    {
        cout << "\nEnter message: ";
        cin >> message;
        file << message;

        streampos size = file.tellp();
        cout << "\nThe current file size is: " << size << " bytes";

        cout << "\nEnter 1 to add more backups and 0 to exit: ";
        cin >> choice;
    }
    file.close();
    return 0;
}
