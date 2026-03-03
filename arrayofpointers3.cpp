#include <iostream>
using namespace std;
const int MAX=4;
int main() {
    char *names[MAX]={"anil","bhavi","charu","dinku"};
    for(int i=0;i<MAX;i++) {
        cout<<"value of names["<<i<<"]="<<names[i]<<endl;
    }
    return 0;
}