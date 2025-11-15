// Task # 3 Muhammad Fazeel 24k-0919
#include<iostream>
#include"Book.h"
#include"Library.h"
using namespace std;
int main()
{
    Book book1("AtomicHabits","Willamson","88UQW1");
    Book book2("C++","David","55frrt");
    Book book3("Python","Wiese","6TRT5");

    cout<<"\nBook 1 Details: ";
    cout<<"\nBook Title: "<<book1.getTitle();
    cout<<"\nBook Author: "<<book1.getAuthor();
    cout<<"\nBook ISBN: "<<book1.getISBN();

    Library library;
    cout<<"\nAdding Books"; 
    library.addBook(&book1);
    library.addBook(&book2);
    cout<<"\nRemoving Books:";
    library.removeBook(&book1);

    cout<<"\nSearching Book: ";
    library.searchBook(&book2);
    library.searchBook(&book3);
}
