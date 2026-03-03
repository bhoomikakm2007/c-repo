#include <iostream>
using namespace std;
int main() {
    int x=20;
    int *ptr;
    ptr=&x;
    cout<<"address of the var"<<ptr<<endl;
    cout<<"value of the address"<<*ptr<<endl;
    return 0;
}