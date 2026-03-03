#include <iostream>
using namespace std;
int main() {
    double balance[5]={1000.0,2.0,3.4,17.0,50.0};
    double*p;
    p=balance;
    //output each array elements value
    cout<<"array values using pointer";
    for(int i=0;i<5;i++) {
        cout<<"*(p+"<<i<<")";
        cout<<*(p+i);
    }
    cout<<"array values using balance as address";
    for(int i=0;i<5;i++) {
        cout<<"*(balance+"<<i<<")";
        cout<<*(balance+i);
    }
    return 0;
}