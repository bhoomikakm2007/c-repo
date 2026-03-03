#include <iostream>
using namespace std;
class box
{
    double width;
    public:
    friend void printwidth(box box);
    void setwidth(double wid);
};
//member function definition
void box::setwidth(double wid)
{
    width=wid;
}
//note:printwidth() is not a member function of any class
void printwidth(box box)
{
    /*because printwidth() is a friend of box,it can
    directly access any member of this class*/
    cout<<"width of the box:"<<box.width<<endl;
}
//main function of the program
int main()
{
    box box;
    //set box width without member function
    box.setwidth(10.0);
    //use friend function to print the width
    printwidth(box);
    return 0;
}
