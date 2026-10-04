// In ZMatrix47-ZMatrix79 tasks, do NOT use auxiliary matrices
// and use the PutMatrN or PutMatrD functions to output the resulting matrix.
#include "pt4.h"

void Solve()
{
    Task("ZMatrix5");
    int m,n;
    GetN(&m);
    GetN(&n);
    double d;
    GetD(&d);
    double a[10];
    GetArrD(a,m);
    double b[10][10];
    for (int j=0;j<n;j++){
        for(int i=0;i<m;i++){
            b[i][j]=a[i]+d*j;
        }  
    }
    PutMatrD(b,m,n,10);


}
