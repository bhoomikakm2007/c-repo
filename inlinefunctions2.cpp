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
    int compare(box box)
    {
        return this->volume()>box.volume();
    }
    private:
    double length; //length of a box
    double breadth; //breadth of a box
    double height; //height of a box
};
int main(void)
{
    box box1(3.3,1.2,1.5); //declare box1
    box box2(8.5,6.0,2.0); //declare box2
    if(box1.compare(box2))
    {
        cout<<"box2 is smaller than box1"<<endl;
    }
    else
    {
        cout<<"box2 is equal to or larger than box1"<<endl;
    }
    return 0;
}