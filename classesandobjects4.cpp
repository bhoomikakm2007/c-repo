#include <iostream>
using namespace std;
class box
{
    public:
    double length;
    void setwidth(double wid);
    double getwidth(void);
    private:
    double width;
};
//member function definition
double box::getwidth(void)
{
    return width;
}
void box::setwidth(double wid)
{
    width=wid;
}
//main function of the program
int main() {
    box box;
    box.length=10.0;
    cout<<"length of the box:"<<box.length<<endl;
    //box.width=12.0;//error because it is private
    box.setwidth(12.0);
    cout<<"width of the box:"<<box.getwidth()<<endl;
    return 0;
}