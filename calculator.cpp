#include <iostream>
using namespace std;

int main() {
    int a,b;
    cout << "enter the first number: ";
    cin >> a;
    cout << "enter the second number: ";
    cin >> b;

    int add = a + b;
    cout << "addition: " << add << endl;
    int sub = a - b;
    cout << "subtraction: " << sub << endl;
    int mul = a * b;
    cout << "multiplication: " << mul << endl;
    int div = a / b;
    cout << "division: " << div << endl;
    int mod = a % b;
    cout << "modulus: " << mod << endl;
    return 0;
}  