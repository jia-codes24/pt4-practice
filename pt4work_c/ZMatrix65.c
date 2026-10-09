// In ZMatrix47-ZMatrix79 tasks, do NOT use auxiliary matrices
// and use the PutMatrN or PutMatrD functions to output the resulting matrix.
#include "pt4.h"

void Solve()
{
    Task("ZMatrix65");
    int m,n;
    GetN(&m);
    GetN(&n);
    double a[10][10];
    GetMatrD(a,m,n,10);
    int column=-1;
    for(int j=0;j<n;j++){
        int i=0;
        for(;i<m;i++){
            if(a[i][j]<=0){
                break;
            }
        }
        if(i==m){
            column=j;
            break;
        }   
    }
    if(column!=-1){
        for(int j=column;j<n-1;j++){
            for (int i=0;i<m;i++){
                a[i][j]=a[i][j+1];
            }
        }
        n--;
    }
    PutMatrD(a,m,n,10);
}
  