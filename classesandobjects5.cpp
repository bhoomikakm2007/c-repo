#include <iostream>
using namespace std;
class box //box is parent class
{
protected:
double width;
};
class smallbox:box //small box is derived class
{
    public:
    void setwidth(double wid);
    double getwidth(void);
};
//member functions of child class
double smallbox::getwidth(void)
{
    return width;
}
void smallbox::setwidth(double wid)
{
    width=wid;
}
//main function for the program
int main()
{
    smallbox box;
    box.setwidth(25.6);
    cout<<"width of the box:"<<box.getwidth()<<endl;
    return 0 ;
}