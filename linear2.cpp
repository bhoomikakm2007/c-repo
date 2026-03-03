#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"entering the value of n";
    cin>>n;
    int N[]={1,2,3,4,5,6,7,8,9,0};
    bool flag=false;
    for(int i=0;i<sizeof(N);i++) {
        if(N[i]==n) {
            flag=true;
            break;
        }
    }
    if(flag==false)
    cout<<"not present"<<endl;
    else
    cout<<"present"<<endl;
    return 0;
}