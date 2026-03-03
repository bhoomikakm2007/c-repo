#include <iostream>
using namespace std;
int main() {
    int a=100,b=200;
    switch(a) {
        case 100:
        cout<<"this is the part of outer switch";
        switch(b) {
            case 200:
            cout<<"this is the part of inner switch";
        }
    }
    cout<<"exact value of a is"<<a<<endl;
    cout<<"exact value of b is"<<b<<endl;
    return 0;
}