#ifndef BOOK
#define BOOK
#include<iostream>
using namespace std;

class  Book{
    protected:
    string title;
    string author;
    string ISBN;
    public:
    Book(string title,string author,string ISBN);
    string getTitle();
    string getAuthor();
    string getISBN();
};
#endif
