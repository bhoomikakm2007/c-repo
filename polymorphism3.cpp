#include <iostream>
using namespace std;
class shape{
    protected:
    int width,height;
    public:
    shape(int a=0,int b=0)
    {
        width=a;
        height=b;
    }
    //pure virtual function
    virtual int area()=0;
};
class rectangle:public shape{
    public:
    rectangle(int a=0,int b=0):
    shape(a,b) {}
    int area(){
        cout<<"rectangle class area"<<endl;
        return(width*height);
    }
};
class triangle:public shape{
    public:
    triangle(int a=0, int b=0):
    shape(a,b) {}
    int area() {
        cout<<"triangle class area"<<endl;
        return (width*height/2);
    }
    };
    int main()

    {
        shape *shape;
        rectangle rec(10,7);
        triangle tri(10,5);
        shape=&rec;
        shape->area();
        shape=&tri;
        shape->area();
        return 0;
    }