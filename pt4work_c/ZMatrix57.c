// In ZMatrix47-ZMatrix79 tasks, do NOT use auxiliary matrices
// and use the PutMatrN or PutMatrD functions to output the resulting matrix.
#include "pt4.h"

void Solve()
{
    Task("ZMatrix57");
    int m,n;
    GetN(&m);
    GetN(&n);
    double a[10][10];
    GetMatrD(a,m,n,10);
    int h=m/2;
    int d=n/2;
    for(int i=0;i<h;i++){
        for(int j=0;j<d;j++){
            double x=a[i][j];
            a[i][j]=a[i+h][j+d];
            a[i+h][j+d]=x;
        }
    }
    PutMatrD(a,m,n,10);

}
