// Task # 2 by Muhammad Fazeel
#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream file("diary.txt", ios::app);
    if (!file)
    {
        cout << "Error opening file!" << endl;
        return 1;
    }
    else
    {
        string diaryproducts;
        cout << "Enter the diary entities and type \"exit\" for finish: ";

        while (true)
        {
            getline(cin, diaryproducts);
            if (diaryproducts == "exit")
            {
                break;
            }
            file << diaryproducts << endl;
        }
        cout << "\nPorducts has been saved in File: ";
        file.close();
    }
    return 0;
}