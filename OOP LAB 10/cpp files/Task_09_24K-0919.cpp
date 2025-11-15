// Task # 9 by Muhammad Fazeel
#include <iostream>
#include <fstream>
using namespace std;

int main(){   
    fstream file("draft.txt", ios::in|ios::out);
    if (!file){
        cout << "Error opening file!" << endl;
        return 1;
    }
    else{
        string word;
        int i=0;
        while (file>>word)
        {
            if(word=="teh"){
                streampos position=file.tellg();
                file.seekp(position-streamoff(3));
                file<<"the";
                i=1;
                break;   
            }
        }
        if(i==1){
            cout<<"\nTypo has been resolved: ";
        }
        else{
            cout<<"\nCannot found any type: ";
        }
        file.seekg(0,ios::beg);
        file.close();
    }
    return 0;
}