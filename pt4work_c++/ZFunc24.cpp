#include "pt4.h"
#include<cmath>
using namespace std;
void mean(double x,double y,double &am,double &gm){
    am=(x+y)/2;
    gm=pow(x*y,1.0/2);
}
void Solve()
{
    Task("ZFunc24");
    double a,b,c,d;
    pt>>a>>b>>c>>d;
    double am1,gm1;
    mean(a,b,am1,gm1);
    pt<<am1<<gm1;
    mean(a,c,am1,gm1);
    pt<<am1<<gm1;
    mean(a,d,am1,gm1);
    pt<<am1<<gm1;
}
