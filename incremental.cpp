#include <iostream>
using namespace std;
const int MAX=4;
int main() {
    int var[MAX]={10,20,30,40};
    int *ptr;
    ptr=var;
    for(int i=0;i<MAX;i++) {
        cout<<"address of var["<<i<<"]"<<ptr<<endl;
        cout<<"value of var["<<i<<"]"<<*ptr<<endl;
        ptr++;
    }
    return 0;
}