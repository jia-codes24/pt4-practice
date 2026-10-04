// In ZMatrix47-ZMatrix79 tasks, do NOT use auxiliary matrices
// and use the PutMatrN or PutMatrD functions to output the resulting matrix.
#include "pt4.h"

void Solve()
{
    Task("ZMatrix30");
    int m,n;
    GetN(&m);
    GetN(&n);
    double a[10][10];
    GetMatrD(a,m,n,10);
    for (int j=0;j<n;j++){
        double ave=0.0;
        double sum=0.0;
        for(int i=0;i<m;i++){
            sum+=a[i][j];
        }
        ave=sum/m;
        int count=0;
        for(int i=0;i<m;i++){
            if(a[i][j]>ave){
                count+=1;
            }
        }
        PutN(count);
    }
}
