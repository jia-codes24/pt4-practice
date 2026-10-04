#include "pt4.h"
#include <cmath>
using namespace std;
void ts(double a,double &p,double &s){
    p=3*a;
    s=a*a*sqrt(3)/4;
}
void Solve()
{
    Task("ZFunc25");
    for(int i=0;i<3;i++){
        double a,p,s;
        pt>>a;
        ts(a,p,s);
        pt<<p<<s;
    }
}
