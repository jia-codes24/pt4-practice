// In ZMatrix47-ZMatrix79 tasks, do NOT use auxiliary matrices
// and use the PutMatrN or PutMatrD functions to output the resulting matrix.
#include "pt4.h"

void Solve()
{
    Task("ZMatrix25");
    int m,n;
    GetN(&m);
    GetN(&n);
    double a[10][10];
    GetMatrD(a,m,n,10);
    int row_max=0;
    double sum_max=0.0;
    for(int j=0;j<n;j++){
        sum_max+=a[0][j];
    }
    for(int i=1;i<m;i++){
        double sum=0.0;
        for(int j=0;j<n;j++){
            sum+=a[i][j];
        }
        if(sum>sum_max){
            sum_max=sum;
            row_max=i;
        }
    }
    PutN(row_max);
    PutD(sum_max);
}
