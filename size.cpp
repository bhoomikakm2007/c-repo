#include <iostream>
using namespace std;
int main() {
    int N[]={1,2,3,4,5,6,7,8,9,0};
    int length=sizeof(N)/sizeof(N[0]); //number of elements
    for(int i=0;i<length;i++){
        cout<<N[i]<<endl;
    }
    return 0;
}