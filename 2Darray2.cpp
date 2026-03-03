#include <iostream>
using namespace std;
int main() {
    int a[4][2]={{0,1},{4,5},{7,8},{10,11}};
    for(int i=0;i<4;i++)
    for(int j=0;j<2;j++) {
        cout<<"p["<<i<<"]["<<j<<"]";
        cout<<a[i][j];
    }
    return 0;
}