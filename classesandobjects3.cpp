#include <iostream>
using namespace std;
class line
{
    public:
    double length;
    double getlength(void);
    void setlength(double len);
};
//member function definition
double line::getlength(void)
{
    return length;
}
void line::setlength(double len)
{
    length=len;
}
//main function for thr programme
int main() {
    line line;
    //setline length
    line.setlength(6.0);
    cout<<"length of the line:"<<line.getlength()<<endl;
    //setline length without member function
    line.length=10.0;//ok,because length is public
    cout<<"length of the line:"<<line.length<<endl;
    return 0;
}