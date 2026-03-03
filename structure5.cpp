#include <iostream>
#include <cstring>
using namespace std;
typedef struct 
{
    char title[50];
    char author[50];
    char subject[50];
    int Book_id;
}Books;
void printBook(Books book);
int main() {
     Books Book1,Book2;
    //book1 specifications
    strcpy(Book1.title,"learn c++ programming");
    strcpy(Book1.author,"Nelson Chand");
    strcpy(Book1.subject,"c++");
    Book1.Book_id=96458044;
    //book2 specifications
    strcpy(Book2.title,"panchatantra stories");
    strcpy(Book2.author,"kuvempu");
    strcpy(Book2.subject,"moral stories");
    Book2.Book_id=96458043;
//printbook1 info
printBook(Book1);
//printbook2 info
printBook(Book2);
return 0;
}
void printBook(Books Book) {
    cout<<"Book title:"<<Book.title<<endl;
    cout<<"Book author:"<<Book.author<<endl;
    cout<<"Book subject:"<<Book.subject<<endl;
    cout<<"Book id:"<<Book.Book_id<<endl;
}