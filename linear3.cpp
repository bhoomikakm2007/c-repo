#include <iostream>
using namespace std;
int main() {
    int n;
    int N[]={0,1,2,3,4,5,6,7,8,9};
    cout<<"entering the value of n";
    cin>>n;
    bool flag=false;
    for(int i=0;i<sizeof(N);i++){
        if(N[i]==n) {
            flag=true;
            break;
        }
    }
    if(flag==true)
    cout<<"is present"<<endl;
    else
    cout<<"is not present"<<endl;
    return 0;
}
