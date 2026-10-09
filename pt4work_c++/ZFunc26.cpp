#include "pt4.h"
#include<cmath>
using namespace std;
void ps(double x1,double x2,double y1,double y2,double &p,double &s){
     p=2*(fabs(x1-x2))+2*(fabs(y1-y2));
     s=fabs(x1-x2)*fabs(y1-y2);
}
void Solve()
{
    Task("ZFunc26");
    for(int i=0;i<3;i++){
        double x1,x2,y1,y2,p,s;
        pt>>x1>>y1>>x2>>y2;
        ps(x1,x2,y1,y2,p,s);
        pt<<p<<s;
    }
}
