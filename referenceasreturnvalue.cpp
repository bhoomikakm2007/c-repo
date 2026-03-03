#include <iostream>
#include <ctime>
using namespace std;
int values[]={10,12,23,15,98};
int& setvalues(int i) {
   return values[i]; //return a reference to the ith element
}
//main function to call above defined function
int main() {
    cout<<"value before change:"<<endl;
    for(int i=0;i<5;i++) {
        cout<<"values["<<i<<"]="<<values[i]<<endl;
    }
    setvalues(1)=20;//change the 2nd element
    setvalues(3)=70;//change the 4th element
    cout<<"value after change:"<<endl;
    for(int i=0;i<5;i++) {
       cout<<"values["<<i<<"]"<<values[i]<<endl;
    }
    return 0;
}