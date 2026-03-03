#include <iostream>
using namespace std;
class line
{
    public:
    void setlength(double len);
    double getlength(void);
    line(); //this is the constructor declaration
    ~line(); //this is the destructor declaration
    private:
    double length;
};
//member function definition including constructor and destructor
line::line(void)
{
    cout<<"object is being created"<<endl;
}
line::~line(void)
{
    cout<<"object is being deleted"<<endl;
}
void line::setlength(double len)
{
    length=len;
}
double line::getlength(void)
{
    return length;
}
//main function for the program
int main()
{ 
  line line;
  line.setlength(10.5);
  cout<<"length of the line:"<<line.getlength()<<endl;
  return 0;
}