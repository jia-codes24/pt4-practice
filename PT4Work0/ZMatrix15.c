// In ZMatrix47-ZMatrix79 tasks, do NOT use auxiliary matrices
// and use the PutMatrN or PutMatrD functions to output the resulting matrix.
#include "pt4.h"
void Solve()
{
    Task("ZMatrix15");
    int m,n;
    GetN(&m);
    GetN(&n);
    double a[10][10];
    GetMatrD(a,m,n,10);
    for (int j=0;j<n;j++){
        PutD(a[0][j]);
    }
    for(int k=1;k<=n/2;k++){
        for(int i=k;i<=n-k;i++){
            PutD(a[i][n-k]);
        }
        for(int j=n-k-1;j>=k-1;j--){
            PutD(a[n-k][j]);
        }
        for(int i=n-k-1;i>=k;i--){
            PutD(a[i][k-1]);
        }
        for(int j=k;j<=n-k-1;j++){
            PutD(a[k][j]);
        }
    }
    PutMatrD(a,m,n,10);
}
