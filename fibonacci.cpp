#include <iostream>
using namespace std;
int main() {
    int n=5;
    if (n<=1) {
        return n;//base cases:F(0)=0,F(1)=1
    }
    int prev1=0; //stores F(i-2)
    int prev2=1; //stores F(i-1)
    int result=0; //stores F(i)
    for (int i=2;i<=n;++i){
        cout<<"when i is"<<i<<endl;
        result=prev1+prev2;
        cout<<"result"<<result<<endl;
        prev1=prev2;
        cout<<"prev1"<<prev1<<endl;
        prev2=result;
        cout<<"prev2"<<prev2<<endl;
    }
    cout<<"nth fibonacci number is"<<result<<endl;
    return 0;
}
