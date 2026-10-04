// In ZMatrix47-ZMatrix79 tasks, do NOT use auxiliary matrices
// and use the PutMatrN or PutMatrD functions to output the resulting matrix.
#include "pt4.h"

void Solve()
{
    Task("ZMatrix93");
    int m;
    GetN(&m);
    double a[10][10];
    for(int i=0;i<m;i++){
        for(int j=0;j<m;j++){
            GetD(&a[i][j]);
        }
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<m;j++){
            a[i][j]=a[i][j]*((i>=j)||(i+j)<=(m-1));
        }
    }
    PutMatrD(a,m,m,10);
}
