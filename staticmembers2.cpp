#include <iostream>
using namespace std;
class box
{
    public:static int objectcount;
    //constructor definition
    box(double l=2.0,double b=2.0,double h=2.0)
    {
        cout<<"constructor called."<<endl;
        length=l;
        breadth=b;
        heigth=h;
        //increase every time object is created
        objectcount++;
    }
    double volume()
    {
        return length*breadth*heigth;
    }
    static int getcount()
    {
        return objectcount;
    }
    private:
    double length; //length of a box
    double breadth; //breadth of a box
    double heigth; //height of a box
};
//initialize static member of class box
int box::objectcount=0;
int main()
{
    //print total number of objects before creating object.
    cout<<"initial stage count:"<<box::getcount()<<endl;
    box box1(3.3,1.2,1.5); //declare box1
    box box2(8.5,6.0,2.0); //declare box2
    box box3(3.7,8.0,5.7); //declare box3
    box box4(2.0,4.0,1.0); //declare box4
    //print total number of objects after creating object.
    cout<<"final stage count:"<<box::getcount()<<endl;return 0;
}