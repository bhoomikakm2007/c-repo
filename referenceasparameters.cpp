#include <iostream>
using namespace std;
void swap(int&x,int&y);
int main() {
    int a=100;
    int b=200;
    cout<<"before swapping,value of a:"<<a<<endl;
    cout<<"before swapping,value of b:"<<b<<endl;
    swap(a,b);
    cout<<"after swapping,value of a:"<<a<<endl;
    cout<<"after swapping,value of b:"<<b<<endl;
    return 0;
}
void swap(int&x,int&y) {
    int temp;
    temp=x;
    x=y;
    y=temp;
    return;
}
