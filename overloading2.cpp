#include <iostream>
using namespace std;
class box
{
    private:
    double length;
    double breadth;
    double height;
    public:
    double getvolume(void)
    {
        return length * breadth * height;
    }
    void setlength(double len)
    {
        length=len;
    }
    void setbreadth(double bre)
    {
        breadth=bre;
    }
    void setheight(double hei)
    {
        height=hei;
    }
    //overload+operator to add two box objects.
    box operator+(const box& b)
    {
        box box;
        box.length=this->length+b.length;
        box.breadth=this->breadth+b.breadth;
        box.height=this->height+b.height;
        return box;
    }
};
int main()
{
    box box1;
    box box2;
    box box3;
    double volume;
    //box1 specifications
    box1.setlength(6.9);
    box1.setbreadth(3.8);
    box1.setheight(3.0);
    //box2 specifications
    box2.setlength(9.0);
    box2.setbreadth(3.2);
    box2.setheight(1.9);
    //volume of box1
    volume=box1.getvolume();
    cout<<"volume of box1:"<<volume<<endl;
    //volume of box2
    volume=box2.getvolume();
    cout<<"volume of box2:"<<volume<<endl;
    //add two objects as follows:
    box3=box1+box2;
    //volume of box3
    volume=box3.getvolume();
    cout<<"volume of box3:"<<volume<<endl;
    return 0;
}