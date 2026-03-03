#include <iostream>
using namespace std;
class adder{
    public:
    adder(int i=0)
    {
        total=i;
    }
    void addnum(int number)
    {
        total+=number;
    }
    int gettotal()
    {
        return total;
    }
    private:
    //hidden data from outside world
    int total;
    };
    int main() {
        adder a;
        a.addnum(10);
        a.addnum(20);
        a.addnum(40);
        cout<<"total"<<a.gettotal()<<endl;
        return 0;
    }
