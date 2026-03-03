#include <iostream>
using namespace std;
class box
{
    public:
    static int objectcount; 
    //constructor definition
    box(double l=2.0,double b=2.0,double h=2.0)
    {
        cout<<"constructor called."<<endl;
        length=l;
        breadth=b;
        height=h;
        //increase every time object is created
        objectcount++;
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
//initialize static member of class box
int box::objectcount=0;
int main()
{
    box box1(3.3,1.2,1.5); //declare box1
    box box2(8.5,6.0,2.0); //declare box2
    box box3(6.2,2.1,8.0); //declare box3
    //print total number of objects
    cout<<"total objects:"<<box::objectcount<<endl;
    return 0;
}