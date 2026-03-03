#include <iostream>
using namespace std;
int main() {
    int a=21,c;
    a=c;
    cout<<"line1 =operator c=a"<<endl;
    c+=a;
    cout<<"line2 +=operator c+=a"<<endl;
    c-=a;
    cout<<"line3 -=operator c-=a"<<endl;
    c*=a;
    cout<<"line4 *=operator c*=a"<<endl;
    c/=a;
    cout<<"line5 /=operator c/=a"<<endl;
    c%=a;
    cout<<"line6 %=operator c%=a"<<endl;
    c<<=a;
    cout<<"line7 <<=operator c<<=a"<<endl;
    c>>=a;
    cout<<"line8 >>=operator c>>=a"<<endl;
    c&=a;
    cout<<"line9 &=operator c&=a"<<endl;
    c^=a;
    cout<<"line10 ^=operator c&=a"<<endl;
    c|=a;
    cout<<"line11 |=operator c|=a"<<endl;
    return 0;
}   