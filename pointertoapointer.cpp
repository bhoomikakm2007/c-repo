#include <iostream>
using namespace std;
int main() {
    int var;
    int *ptr;
    int **pptr;
    var=3000;
    ptr=&var;
    pptr=&ptr;
    cout<<"value of var:"<<var<<endl;
    cout<<"value available at *ptr:"<<*ptr<<endl;
    cout<<"value available at **pptr:"<<**pptr<<endl;
    return 0;
}