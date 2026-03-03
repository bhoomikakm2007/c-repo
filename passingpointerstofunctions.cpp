#include <iostream>
#include <ctime>
using namespace std;
void getseconds(unsigned long *par);
int main() {
    unsigned long sec;
    getseconds(&sec);
    cout<<"number of seconds:"<<sec<<endl;
    return 0;
}
void getseconds(unsigned long *par) {
    *par=time(NULL);
    return ;
}