// In ZMatrix47-ZMatrix79 tasks, do NOT use auxiliary matrices
// and use the PutMatrN or PutMatrD functions to output the resulting matrix.
#include "pt4.h"

void Solve()
{
    Task("ZMatrix28");
    int m,n;
    GetN(&m);
    GetN(&n);
    double a[10][10];
    GetMatrD(a,m,n,10);
    double max;
    double min_max;
    for(int j=0;j<n;j++){
        max=a[0][j];
        for(int i=1;i<m;i++){
            if(a[i][j]>max)
            max=a[i][j];
        }
        if(j==0){
            min_max=max;
        }
        else if(max<min_max){
            min_max=max;
        } 
    }
    PutD(min_max);
}
