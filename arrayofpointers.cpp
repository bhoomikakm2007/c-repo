#include<iostream>
using namespace std;
const int MAX=3;
int main() {
    int var[MAX]={10,100,200};
    for(int i=0;i<MAX;i++) {
        cout<<"value of var["<<i<<"]="<<var[i]<<endl;
    }
    return 0;
}