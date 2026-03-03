#include <iostream>
using namespace std;
int main() {
    enum Days{
        sunday=1,
        monday=2,
        tuesday=3,
        wednesday=4,
        thursday=5,
        friday=6,
        saturday=7
    };
    Days day=friday;
    cout<<day<<endl;
    return 0;
}