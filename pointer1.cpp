#include <iostream>
using namespace std;
int main() {
    int var=20; //actual variable declaration
    int *ip; //pointer variable
    ip=&var; //stores address of variable in the pointer variable
    cout<<"value of variable"<<var<<endl;
    //print the address stored in the pointer variable
    cout<<"address stored in ip"<<ip<<endl;
    //acess the value at the address 
    cout<<"value of *ip variable"<<*ip<<endl;
    return 0;
}