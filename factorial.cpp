#include <iostream>
using namespace std;
int main() {
    int prod=1,n=5;
    for(int i=1;i<=n;++i) {
    cout<<"when i is"<<i<<endl;
    prod=prod*i;
    cout<<"product"<<prod<<endl;
    }
    return 0;
}