#include <iostream>
#include <cstring>
using namespace std;
void printBook(struct Books *book);
struct Books{
    char title[50];
    char author[50];
    char subject[50];
    int book_id;
};
int main() {
    struct Books book1;
    struct Books book2;
    //book1 specifications
    strcpy(book1.title,"learn C++ programming");
    strcpy(book1.author,"Chand Miyan");
    strcpy(book1.subject,"C++ programming");
    book1.book_id=94658044;
    //book2 specifications
    strcpy(book2.title,"Telecom Billing");
    strcpy(book2.author,"Yakit Singha");
    strcpy(book2.subject,"Telecom");
    book2.book_id=96458045;
    //print book1 info,passing address of structure
    printBook(&book1);
    //print book2 info,passing address of structure
    printBook(&book2);
    return 0;
}
void printBook(struct Books *book) {
    cout<<"Book title:"<<book->title<<endl;
    cout<<"Book author:"<<book->author<<endl;
    cout<<"Book subject:"<<book->subject<<endl;
    cout<<"Book id:"<<book->book_id<<endl;
}
