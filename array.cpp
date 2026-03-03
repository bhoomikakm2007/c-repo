#include <iostream>
using namespace std;
#include <iomanip>
using std::setw;
int main() {
    int n[10];
    for(int i=0;i<10;i++) {
        n[i]=i+100;
    }
    cout<<"element"<<setw(10)<<"value"<<endl;
    for(int j=0;j<10;j++) {
        cout<<j<<setw(10)<<n[j]<<endl;
    }
    return 0;
    }