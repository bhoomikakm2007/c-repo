#include <iostream>
using namespace std;
class line
{
    public:
    int getlength(void);
    line(int len); //simple constructor
    line(const line & obj); //copy constructor
    ~line(); //destructor
    private:
    int *ptr;
};
//member function definitions including constructors
line::line(int len)
{
    cout<<"normal constructor allocating ptr"<<endl;
    //allocate memory for the pointer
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
    cout<<"freeing memory!"<<endl;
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
int main() {
    line line(15);
    display (line);
    return 0;
}
