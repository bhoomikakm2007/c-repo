#include <iostream>
using namespace std;
int main() {
    int i;
    double d;
    int&  r=i;
    double&  s=d;
    i=7;
    cout<<"value of i:"<<i<<endl;
    cout<<"value of reference of i:"<<r<<endl;
    d=29.4;
    cout<<"value of d:"<<d<<endl;
    cout<<"value of reference of d:"<<s<<endl;
    return 0;
}