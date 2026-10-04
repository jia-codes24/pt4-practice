// In ZMatrix47-ZMatrix79 tasks, do NOT use auxiliary matrices
// and use the PutMatrN or PutMatrD functions to output the resulting matrix.
#include "pt4.h"

void Solve()
{
    Task("ZMatrix59");
    int m,n;
    GetN(&m);
    GetN(&n);
    double a[10][10];
    for (int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            GetD(&a[i][j]);
        }
    }
    int h=m/2;
    for(int i=0;i<h;i++){
        for(int j=0;j<n;j++){
            double x=a[i][j];
            a[i][j]=a[m-i-1][j];
            a[m-1-i][j]=x;
        } 
        
    }
    PutMatrD(a,m,n,10);
}
