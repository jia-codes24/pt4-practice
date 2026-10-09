// In ZMatrix47-ZMatrix79 tasks, do NOT use auxiliary matrices
// and use the PutMatrN or PutMatrD functions to output the resulting matrix.
#include "pt4.h"

void Solve()
{
    Task("ZMatrix6");
    int m,n;
    GetN(&m);
    GetN(&n);
    double r;
    GetD(&r);
    double a[10][10];
    for(int j=0;j<n;j++){
        GetD(&a[0][j]);
    }
    for(int i=1;i<m;i++){
        for(int j=0;j<n;j++){
            a[i][j]=a[i-1][j]*r;
        }
    }
    PutMatrD(a,m,n,10);


}
