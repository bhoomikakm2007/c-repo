#include <iostream>
using namespace std;
#define PI 3.14159
int main() {
    int radius,volume;
    cout << " enter the radius of the sphere: ";
    cin >> radius;
    volume =  PI * radius * radius * radius;
    cout << " volume of the sphere " << volume << endl;
    return 0;
}