#include <iostream>
using namespace std;
//base class
class shape
{
    protected:
    int side1;
    int side2;

    public:
    void setside1(int w)
    {
        cout<<"Inside shape"<<endl;
        side1=w;
    }
    void setside2(int h)
    {
        cout<<"Inside shape"<<endl;
        side2=h;
    }
};
//derived class
class rectangle:public shape
{
    public:
    void setside1(int w)
    {
        cout<<"Inside rectangle"<<endl;
        side1=w;
    }
    void setside2(int h)
    {
        cout<<"Inside rectangle"<<endl;
        side2=h;
    }
    int getarea()
    {
        return side1*side2;
    }
};
int main()
{
    rectangle rect;
    rect.setside1(5);
    rect.setside2(7);
    //print the area of the object.
    cout<<"total area:"<<rect.getarea()<<endl;
    return 0;
}
