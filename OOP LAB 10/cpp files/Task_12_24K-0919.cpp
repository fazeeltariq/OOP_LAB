// Task # 12 by Muhammad Fazeel
#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ifstream filer("article.txt", ios::in);   // using article.txt file for reading because data is present in it.
    
    if (!filer)
    {
        cout << "Error opening file!" << endl;
        return 1;
    }
    else
    {
        int offset;
        cout << "\nEnter offset: ";
        cin >> offset;
        streampos pos = filer.tellg();
        cout << "\nBefore offset position of pointer: " << pos << endl;
        filer.seekg(offset, ios::beg);

        if (filer.fail()) {  // Check if there is enough file space left
            cout << "Invalid offset!" << endl;
            filer.close();
            return 1;
        }

        cout << "\nDisplaying next 100 characters from offset:\n" << endl;

        char ch;
        int count = 0;
        while (filer.get(ch) && count < 100) {
            cout << ch;
            count++;
        }
        streampos newpos = filer.tellg();
        cout << "\n\nAfter printing position of pointer: " << newpos << endl;

        filer.close();
    }
    return 0;
}
