#include <iostream>
using namespace std;
class shape {
    protected:
    int width,height;
    public:
    shape(int a=0,int b=0)
    {
        width=a;
        height=b;
    }
    int area()
    {
        cout<<"parent class area"<<endl;
        return 0;
    }
};
class rectangle:public shape{
    public:
    rectangle(int a=0,int b=0):shape(a,b){}
    int area()
    {
        cout<<"rectangle class area"<<endl;
        return (width*height);
    }
};
class triangle:public shape{
    public:
    triangle(int a=0,int b=0):shape(a,b){}
    int area()
    {
        cout<<"triangle class area"<<endl;
        return (1/2*width*height);
    }
};
//main function for the program
int main()
{
    shape *shape;
    rectangle rect(10,7);
    triangle tri(10,5);
    //stores the adress of the rectangle
    shape=&rect;
    //call rectangle area.
    shape->area();
    //stores the adress of the triangle
    shape=&tri;
    //call triangle area.
    shape->area();
    return 0;
}