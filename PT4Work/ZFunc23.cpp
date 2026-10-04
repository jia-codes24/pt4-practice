#include "pt4.h"
using namespace std;
void power(double a,double &b,double &c,double &d){
    b=a*a;
    c=a*a*a;
    d=a*a*a*a;
}
void Solve()
{
    Task("ZFunc23");
    for(int i=0;i<5;i++){
        double a,b,c,d;
        pt>>a;
        power(a,b,c,d);
        pt<<b<<c<<d;
    }
}
