#include <iostream>
#include <ctime>
using namespace std;
// function to generate and return random numbers
int *getrandom() {
    static int r[10];
    // set the send
    srand((unsigned)time(NULL));
    for(int i=0;i<10;i++){
        r[i]=rand();
        cout<<r[i]<<endl;
    }
    return r;
}
// main function to call above defined function
int main() {
    // a pointer to an int
    int *p;
    p=getrandom();
    for(int i=0;i<10;i++) {
        cout<<"*(p+"<<i<<"):"<<endl;
        cout<<*(p+i)<<endl;
    }
    return 0;
}