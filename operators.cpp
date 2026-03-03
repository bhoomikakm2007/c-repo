#include <iostream>
using namespace std;
int main(){
int a=20,b=10,c=15,d=5,e;
e=(a+b)*c/d;
cout<<e<<endl;
e=((a+b)*c)/d;
cout<<e<<endl;
e=(a+b)*(c/d);
cout<<e<<endl;
e=a+(b*c)/d;
cout<<e<<endl;
return 0;
}