// Task # 8 by Muhammad Fazeel
#include <iostream>
#include <fstream>
using namespace std;

int main()
{   

    ifstream file("article.txt", ios::in);
    if (!file){
        cout << "Error opening file!" << endl;
        return 1;
    }
    else
    {
        file.seekg(0,ios::end);
        streampos size=file.tellg();
        file.seekg(size/2,ios::beg);
        string line;
        int i=0;
        while (getline(file,line) && i<10)
        {
            cout<<"Line "<<i+1<<": "<<line<<endl;
            i++;
        }
        
        file.close();
    }

    return 0;
}