#include <iostream>
using namespace std;
class Box
{
    private:
    int a;
    public:
    double length;
    double breadth;
    double height;

    Box(double length, double breadth, double height){
        this->length = length;
        this->breadth = breadth;
        this->height = height;
    }
};
int main() {
   Box box1 = Box(1, 2, 3); //object creation
   double volume1=box1.length*box1.breadth*box1.height;
   cout<<"volume of Box1:"<<volume1<<endl;

   Box box2 = Box(5, 6, 7); //object creation
   double volume2=box2.length*box2.breadth*box2.height;
   cout<<"volume of Box2:"<<volume2<<endl;
   return 0;
}