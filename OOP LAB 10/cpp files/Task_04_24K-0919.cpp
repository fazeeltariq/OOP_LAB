// Task # 4 by Muhammad Fazeel
#include <iostream>
#include <fstream>
#include <ctime>
using namespace std;

int main()
{
    ofstream file("system_log.txt", ios::app);
    if (!file)
    {
        cout << "Error opening file!" << endl;
        return 1;
    }
    else
    {
        time_t currenttime=time(0);
        tm* ltm=localtime(&currenttime);

        file<<"System started at: ["<<1900+ltm->tm_year<<"-"<<1+ltm->tm_mon<<"-"
        <<ltm->tm_mday<<"-"<<ltm->tm_hour<<"-"<<ltm->tm_min<<"-"<<ltm->tm_sec<<"]"<<endl;        

        cout<<"\nSystem log information saved: ";
        file.close();
    }
    return 0;
}