// Do NOT use arrays!
#include "pt4.h"
void minmax(double *x,double *y){
    if(*x>*y){
        double a=*x;
        *x=*y;
        *y=a;
    }
   
}
void sortlnc3(double *a,double *b,double *c){
    minmax(a,b);
    minmax(b,c);
    minmax(a,b);
}
void Solve()
{
    Task("ZFunc33");
    double a1,b1,c1,a2,b2,c2;
    GetD(&a1);GetD(&b1);GetD(&c1);GetD(&a2);GetD(&b2);GetD(&c2);
    sortlnc3(&a1,&b1,&c1);sortlnc3(&a2,&b2,&c2);
    PutD(a1);PutD(b1);PutD(c1);PutD(a2);PutD(b2);PutD(c2);
}
