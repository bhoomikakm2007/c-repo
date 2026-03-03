#include <iostream>
using namespace std;
int main() {
    int num1,num2;
    cout<<"entering the first number"<<endl;
    cin>>num1;
    cout<<"entering the second number"<<endl;
    cin>>num2;
    cout<<"before swapping the number num1="<<num1<<"num2="<<num2<<endl;
    //swapping magic
    int temp=num1;
        num1=num2;
        num2=temp;
    cout<<"after swapping the number num1="<<num1<<"num2="<<num2<<endl;
    return 0;
}