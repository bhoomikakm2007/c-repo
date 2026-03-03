#include <iostream>;
using namespace std;
int main() {
    int n,i,count=0;
    cout<<"entering the value of n";
    cin>>n;
    for(i=2;i<n;++i) {
       if (n%i==0)
        count++;
    }
    if(count>0)
    cout<<"is prime"<<endl;
    else
    cout<<"is not prime"<<endl;
    return 0;
}