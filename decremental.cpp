#include <iostream>
using namespace std;
const int MAX = 3;
int main() {
   int var[MAX]={10,100,200};
   int *ptr;
   ptr=&var[MAX-1]; //let us have address of last element in the pointer
   for(int i=MAX;i>0;i--) {
    cout<<"address of var["<<i<<"]"<<ptr<<endl;
    cout<<"value of the var["<<i<<"]"<<*ptr<<endl;
    ptr--;
   }
   return 0;
}