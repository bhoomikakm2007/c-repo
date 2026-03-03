#include <iostream>
using namespace std;
int main() {
enum Days{
    sunday,
    monday,
    tuesday,
    wednesday,
    thursday,
    friday,
    saturday
  };
Days day = wednesday;
cout<<day<<endl;
return 0;
}