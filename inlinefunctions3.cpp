#include <iostream>
using namespace std;
class box
{
    public:
    //constructor definition
    box(double l=2.0,double b=2.0,double h=2.0)
    {
        cout<<"constructor called."<<endl;
        length=l;
        breadth=b;
        height=h;
    }
    double volume()
    {
        return length*breadth*height;
    }
    private:
    double length; //length of a box
    double breadth; //breadth of a box
    double height; //height of a box
};
int main()
{
    box box1(3.3,1.2,1.5); //declare box1
    box box2(8.5,6.0,2.0); //declare box2
    box *ptrbox; //declare pointer to a class
    //save the address of the first object
    ptrbox=&box1;
    //now try to access a member using member acess operator
    cout<<"volume of box1:"<<ptrbox->volume()<<endl;
    //save the address of the second object
    ptrbox=&box2;
    //now try to acess a member using member acess operator
    cout<<"volume of box2:"<<ptrbox->volume()<<endl;
    return 0;
}
