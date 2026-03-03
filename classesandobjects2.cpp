#include <iostream>
using namespace std;
class Box
{
  public:
  double length;
  double breadth;
  double height;
   //member function declaration
   double getvolume();
   void setlength(double len);
   void setbreadth(double bre);
   void setheight(double hei);
};
    //member function definition
    double Box::getvolume()
    {
      return length*breadth*height;  
    }
    void Box::setlength(double len)
    {
      length=len;  
    }
    void Box::setbreadth(double bre)
    {
      breadth=bre;  
    }
    void Box::setheight(double hei)
    {
      height=hei;  
    }
      //main function for the program
      int main() {
        Box Box1;
        Box Box2;
        double volume;
         //Box1 specifications
         Box1.setlength(6.0);
         Box1.setbreadth(7.0);
         Box1.setheight(5.0);
         //Box2 specifications
         Box2.setlength(12.0);
         Box2.setbreadth(13.0);
         Box2.setheight(10.0);
           //volume of Box1
           volume=Box1.getvolume();
           cout<<"volume of Box1:"<<volume<<endl;
           //volume of Box2
           volume=Box2.getvolume();
           cout<<"volume of Box2:"<<volume<<endl;
           return 0;
      }