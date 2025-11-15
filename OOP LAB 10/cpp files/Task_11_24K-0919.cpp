// Task 11 by Muhammad Fazeel
#include <iostream>
#include <fstream>
#include <cctype>
using namespace std;

int main()
{   
    ifstream file("article.txt", ios::in);
    if (!file)
    {
        cout << "Error opening file!" << endl;
        return 1;
    }
    string line;
    int wordcount = 0, linecount = 0, charactercount = 0;
    int noofpunctuation = 0;
    char ch;
    while (getline(file, line)) {
        linecount++; 
        
        bool inWord = false;
        int length = line.length();
        
        for (int i = 0; i < length; i++) {
            ch = line[i]; 
            
            if (isalpha(ch)) {  // Alpha is a check if the character is a letter
                if (!inWord) { 
                    wordcount++;
                    inWord = true;  
                }
            } 
            else
            {
            inWord=false;
            }

            if (ch == ',' || ch == '.' || ch == '"' || ch == ':' || ch == ';' || ch == '?' || ch == '!') {
                noofpunctuation++;
            }
            charactercount++;
        }
    }
    cout << "The total lines are: " << linecount << endl;
    cout << "The total words are: " << wordcount << endl;
    cout << "The total characters are: " << charactercount << endl;
    cout << "The total punctuations are: " << noofpunctuation << endl;
    file.close();

    fstream of("report.txt",ios::out);

    if (!of)
    {
        cout << "Error opening file!" << endl;
        return 1;
    }
    
    of << "The total lines are: " << linecount << endl;
    of << "The total words are: " << wordcount << endl;
    of << "The total characters are: " << charactercount << endl;
    of << "The total punctuations are: " << noofpunctuation << endl;

    cout<<"\nData saved in Report File: ";
    return 0;
}
