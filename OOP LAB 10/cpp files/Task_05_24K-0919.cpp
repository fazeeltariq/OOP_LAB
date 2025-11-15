// Task # 5 by Muhammad Fazeel
#include <iostream>
#include <fstream>
#include<sstream>

using namespace std;

int main()
{
    ofstream file("story.txt", ios::out);
    if (!file)
    {
        cout << "Error opening file!" << endl;
        return 1;
    }
    else
    {
        // Writing the story in txt file then reading it.
        // We can also put it manually in story.txt file for just reading.

        file<<"The old clock in the attic suddenly ticked after fifty silent years."<<"\n"<<
        "Curious, Lily climbed up the stairs, unaware that time itself was waiting for her.";
        file.close();   
    }
    // reading the file:

    ifstream filer("story.txt",ios::in);
    
    if (!file)
    {
        cout << "Error opening file!" << endl;
        return 1;
    }
    else
    {
       string line;
       while (getline(filer, line)) // read one line at a time
       {
        istringstream iss(line);
        string word;
        while(iss>>word){
            cout<<word<<endl;
        }
       }
       filer.close();
    }

    return 0;
}