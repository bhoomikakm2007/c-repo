#include <iostream>
using namespace std;
class line
{
    public:
          void setlength(double len);
          double getlength(void);
          line(double len); //this is the constructor
    private:
           double length;   
};
//member function definition including constructor
line::line(double len)
{
    length=len;
    cout<<"object has been created,length:"<<len<<endl;
}
void line::setlength(double len)
{
    length=len;
}
double line::getlength(void)
{
    return length;
}
// main function for thr program
int main() {
    line line(10.8);
    //get initially setlength
    cout<<"length of the line:"<<line.getlength()<<endl;
    //set line length again
    line.setlength(16.5);
    cout<<"length of the line:"<<line.getlength()<<endl;
    return 0;
}