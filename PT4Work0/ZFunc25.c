// Do NOT use arrays!
#include "pt4.h"
#include<math.h>
void triangles(double a,double *p,double *s){
    *p=3*a;
    *s=a*a*sqrt(3.0)/4.0;
}
void Solve()
{
    Task("ZFunc25");
    for(int i=0;i<3;i++){
        double a,p,s;
        GetD(&a);
        triangles(a,&p,&s);
        PutD(p);
        PutD(s);
    }
    
}
