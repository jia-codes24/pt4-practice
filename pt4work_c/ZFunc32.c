// Do NOT use arrays!
#include "pt4.h"
void Minmax(double *X,double *Y)
{
    if(*X>*Y){
       double a=*X;
       *X=*Y;
       *Y=a;
    }
}
void Solve()
{
    Task("ZFunc32");
    double A,B,C,D;
    GetD(&A);
    GetD(&B);
    GetD(&C);
    GetD(&D);
    Minmax(&A,&B);
    Minmax(&C,&D);
    Minmax(&A,&C);
    Minmax(&B,&D);
    PutD(A);
    PutD(D);



}
