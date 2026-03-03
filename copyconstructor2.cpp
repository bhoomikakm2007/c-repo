#include <iostream>
using namespace std;
class line
{
    public:
    int getlength(void);
    line(int len); //simple constructor
    line(const line & obj); //copy constructor
    ~line(void); //simple destructor
    private:
    int *ptr;
};
//member function definition
line::line(int len)
{
    cout<<"normal constructor allocating ptr"<<endl;
    ptr=new int;
    *ptr=len;
}
line::line(const line & obj)
{
    cout<<"copy constructor allocating ptr."<<endl;
    ptr=new int;
    *ptr=*obj.ptr; //copy the value
}
line::~line(void)
{
    cout<<"good morning"<<endl;
    delete ptr;
}
int line::getlength(void)
{
    return *ptr;
}
void display(line obj)
{
    cout<<"length of the line:"<<obj.getlength()<<endl;
}
int main()
{
    line line1(14);
    line line2=line1;
    display(line1);
    display(line2);
    return 0;
}