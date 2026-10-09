// Do NOT use arrays!
#include "pt4.h"
void ShiftRight3(double *A,double *B,double *C){
    double t=*A;
    *A=*B;
    *B=*C;
    *C=t;
}
void Solve()
{
    Task("ZFunc36");
    double A1,B1,C1,A2,B2,C2;
    GetD(&A1);
    GetD(&B1);
    GetD(&C1);
    GetD(&A2);
    GetD(&B2);
    GetD(&C2);
    ShiftRight3(&A1,&B1,&C1);
    ShiftRight3(&A2,&B2,&C2);
    PutD(A1);
    PutD(B1);
    PutD(C1);
    PutD(A2);
    PutD(B2);
    PutD(C2);
}

