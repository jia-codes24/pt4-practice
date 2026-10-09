// In ZMatrix47-ZMatrix79 tasks, do NOT use auxiliary matrices
// and use the PutMatrN or PutMatrD functions to output the resulting matrix.
#include "pt4.h"

void Solve()
{
    Task("ZMatrix60");
    int m,n;
    GetN(&m);
    GetN(&n);
    double a[10][10];
    for (int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            GetD(&a[i][j]);
        }
    }
    int d=n/2;
    for(int j=0;j<d;j++){
        for(int i=0;i<m;i++){
            double x=a[i][j];
            a[i][j]=a[i][n-j-1];
            a[i][n-j-1]=x;
        } 
        
    }
    PutMatrD(a,m,n,10);
}
