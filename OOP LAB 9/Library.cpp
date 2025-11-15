#include"Library.h"
#include"Book.h"
#include<iostream>
using namespace std;

void Library::addBook(Book* b){
    if(bookcount>=5){
        cout<<"\nCannot Add Book: ";
    }
    else{
    book[bookcount]=b;
    bookcount++;
    cout<<"\nBook has been Added: ";
    }
}
void Library::removeBook(Book *b){
    if(bookcount==0){
        cout<<"\nNo Book to remove: ";
    }
    else{
        int found=0;
        for (int i = 0; i < bookcount; i++)
        {
            if(book[i]->getTitle()==b->getTitle()){
                for (int j = 0; j < bookcount-1; j++)
                {
                    book[j]=book[j+1];
                }
                found=1;
                break;
            }
        }
        if(found==1){
            cout<<"\nBook Removed Successfully: ";
            bookcount--;
        }
        else{
            cout<<"\nBook Not Found: ";
        }
    }
}
void Library::searchBook(Book* b){
    int found=0,index=0;
    for (int i = 0; i < bookcount; i++)
    {
        if(book[i]->getTitle()==b->getTitle()){
            found=1;
            index=i+1;
            break;
        }
    }
    if(found==1){
         cout<<"\nBook Found at index: "<<index;
    }
    else{
         cout<<"\nBook Not Found:";
    }
}
