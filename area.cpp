#include <iostream>
#include <cmath>//for sqrt () function
using namespace std;
int main()  {
    int a,b,c,s,area;
    cout << "enter the first side of the triangle";
    cin >> a;
    cout << "enter the second side of the triangle";
    cin >> b;
    cout << "enter the third side of he triangle";
    cin >> c;
    //semiperimeter of the triangle
    s = a+b+c/2;
    //area of the triangle using heron's formula
    area = sqrt(s*(s-a)*(s-b)*(s-c));
    cout << "area of the triangle" << area << endl;
    return 0;
}