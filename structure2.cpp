#include <iostream>
#include <cstring>
using namespace std;
struct Books
{
    char title[80];
    char author[80];
    char subject[80];
    int book_id;
};
int main() {
    struct Books Book1;//declare Book1 of Books type
    struct Books Book2;//declare Book2 of Books type
    //Book1 specifications
    strcpy(Book1.title,"learn C++ programming");
    strcpy(Book1.author,"Chand Miyan");
    strcpy(Book1.subject,"C++ programming");
    Book1.book_id=6495407;
    //Book2 specifications
    strcpy(Book2.title,"Telecom Billing");
    strcpy(Book2.author,"Yakit Singha");
    strcpy(Book2.subject,"Telecom");
    Book2.book_id=6495700;
    //print Book1 info
    cout<<"Book1 title:"<<Book1.title<<endl;
    cout<<"Book1 author:"<<Book1.author<<endl;
    cout<<"Book1 subject:"<<Book1.subject<<endl;
    cout<<"Book1 id:"<<Book1.book_id<<endl;
    //print Book2 info
    cout<<"Book2 title:"<<Book2.title<<endl;
    cout<<"Book2 author:"<<Book2.author<<endl;
    cout<<"Book2 subject:"<<Book2.subject<<endl;
    cout<<"Book2 id:"<<Book2.book_id<<endl;
    return 0;
}
