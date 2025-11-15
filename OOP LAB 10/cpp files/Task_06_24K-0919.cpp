// Task # 6 by Muhammad Fazeel
#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ifstream filer("secret.txt",ios::in);   // manually put data in file for reading
    
    if (!filer)
    {
        cout << "Error opening file!" << endl;
        return 1;
    }
    else
    {
       char c;
       int uppercasecount=0;
       while (filer.get(c)) 
       {
        if(c>='A' && c<='Z'){
            uppercasecount++;
        }
       }
       cout<<"\nThe total uppercase characters are: "<<uppercasecount;
       filer.close();
    }

    return 0;
}