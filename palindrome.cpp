#include <iostream>
using namespace std;
int main() {
    int n=545;
    int t=n;
    int rev=0;
    while(t>0) {
        int mod=t%10;
            rev=rev*10+mod;
            t=t/10;
        } 
        if (n==rev)
        cout<<"is palindrome"<<endl;
        else
        cout<<"is not palindrome"<<endl;
        return 0;
}