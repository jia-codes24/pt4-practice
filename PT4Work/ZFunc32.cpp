#include "pt4.h"
using namespace std;
void minmax(double &x,double &y){
    if(x>y){
        double t=x;
        x=y;
        y=t;
    }
}
void Solve()
{
    Task("ZFunc32");
    double a,b,c,d;
    pt>>a>>b>>c>>d;
    minmax(a,b);
    minmax(c,d);
    minmax(a,c);
    minmax(b,d);
    pt<<a<<d;
}
