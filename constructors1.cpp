#include <iostream>
using namespace std;
class line
{
    public:
          void setlength(double);
          double getlength(void);
          line();
    private:    
          double length; 
};
//member function definitions
line::line()
{
cout<<"new objectbhas been created"<<endl;
}
void line::setlength(double len)
{
    length=len;
}
double line::getlength(void)
{
    return length;
}
//declaration of the main function
int main(){
    line line;
    line.setlength(15.0);
    cout<<"length of the line:"<<line.getlength()<<endl;
    return 0;
}