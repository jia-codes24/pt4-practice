#include "pt4.h"
using namespace std;
void swap(double &x,double &y){
    double t;
    t=x;
    x=y;
    y=t;
}
void Solve()
{
    Task("ZFunc31");
    double a,b,c,d;
    pt>>a>>b>>c>>d;
    swap(a,b);
    swap(c,d);
    swap(b,c);
    pt<<a<<b<<c<<d;
}
