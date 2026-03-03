#include <iostream>
using namespace std;
int main() {
char grade = 'D';
switch(grade) {
    case 'A': cout<<"excellence";
    break;
    case 'B': cout<<"best";
    break;
    case 'C': cout<<"you passed";
    break;
    case 'D': cout<<"try for next time";
    break;
    default: cout<<"invalid grade";
}
cout<<"your grade is"<<grade<<endl;
return 0;
}