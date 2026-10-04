// In ZMatrix47-ZMatrix79 tasks, do NOT use auxiliary matrices
// and use the PutMatrN or PutMatrD functions to output the resulting matrix.
#include "pt4.h"

void Solve()
{
    Task("ZMatrix7");
    int m,n;
    GetN(&m);
    GetN(&n);
    int k;
    GetN(&k);
    double a[10][10];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            GetD(&a[i][j]);
        }
    }
  
    for(int j=0;j<n;j++){
        GetD(&a[k][j]);
    }
    
}
