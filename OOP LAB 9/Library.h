#ifndef LIBRARY
#define LIBRARY
#include<iostream>
#include"Book.h"
using namespace std;

class Library{
    private:
    Book* book[5];
    int bookcount=0;
    public:
    void addBook(Book* b);
    void removeBook(Book* b);
    void searchBook(Book* b);

};

 #endif