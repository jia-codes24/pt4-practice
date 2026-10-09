// In ZMatrix47-ZMatrix79 tasks, do NOT use auxiliary matrices
// and use the PutMatrN or PutMatrD functions to output the resulting matrix.
#include "pt4.h"

void Solve()
{
    Task("ZMatrix3");
    int m,n;
    GetN(&m);
    GetN(&n);
    double a[10];
    for (int i=0;i<m;i++){
        GetD(&a[i]);
    }
    double b[10][10];
    for (int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            b[i][j]=a[i];
        }
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            PutD(b[i][j]);
        }
    }
     
}
