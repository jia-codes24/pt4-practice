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
void SortDec(double *A,double *B,double *C){
    void SortInc(double *A,double *B,double *C);
    {
    Minmax(A,B);
    Minmax(B,C);
    Minmax(A,B);
    }
    double t=*A;
    *A=*C;
    *C=t;
}
void Solve()
{
    Task("ZFunc34");
    double A1,B1,C1,A2,B2,C2;
    GetD(&A1);
    GetD(&B1);
    GetD(&C1);
    GetD(&A2);
    GetD(&B2);
    GetD(&C2);
    SortDec(&A1,&B1,&C1);
    SortDec(&A2,&B2,&C2);
    PutD(A1);
    PutD(B1);
    PutD(C1);
    PutD(A2);
    PutD(B2);
    PutD(C2);
    
}
