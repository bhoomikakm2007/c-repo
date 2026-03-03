#include <iostream>
using namespace std;
//base class
class shape
{
    public:
    //pure virtual function providing interface framework
    virtual int getarea()=0;
    void setwidth(int w)
    {
        width=w;
    }
    void setheight(int h)
    {
        height=h;
    }
    protected:
    int width;
    int height;
};
//derived class
class rectangle:public shape
{
    public:
    int getarea()
    {
        return(width*height);
    }
};
class triangle:public shape
{
    public:
    int getarea()
    {
        return(width*height/2);
    }
};
int main()
{
    rectangle rec;
    triangle tri;
    rec.setwidth(5);
    rec.setheight(7);
    //print area of the object
    cout<<"area of the reactangle:"<<rec.getarea()<<endl;
    tri.setwidth(5);
    tri.setheight(7);
    //print area of the object
    cout<<"area of the triangle:"<<tri.getarea()<<endl;
    return 0;
}