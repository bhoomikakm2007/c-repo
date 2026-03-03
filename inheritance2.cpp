#include <iostream>
using namespace std;
//base class shape
class shape
{
    public:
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
//base class paintcost
class paintcost
{
    public:
    int getcost(int area)
    {
        return area*70;
    }
};
//derived class
class rectangle:public shape,public paintcost
{
    public:
    int getarea()
    {
        return width*height;
    }
};
int main() 
{
    rectangle rect;
    int area;
    rect.setwidth(5);
    rect.setheight(7);
    area=rect.getarea();
    //print the area of the object.
    cout<<"total area:"<<rect.getarea()<<endl;
    //print the total cost of painting
    cout<<"total paint cost:$"<<rect.getcost(area)<<endl;
    return 0;
}