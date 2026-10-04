// In ZMatrix47-ZMatrix79 tasks, do NOT use auxiliary matrices
// and use the PutMatrN or PutMatrD functions to output the resulting matrix.
#include "pt4.h"
#include"float.h"
void Solve()
{
    Task("ZMatrix44");
    int m,n;
    GetN(&m);
    GetN(&n);
    double a[10][10];
    GetMatrD(a,m,n,10);
    double min=DBL_MAX;
    for(int i=0;i<m;i++){
        bool sorted=true;
        for(int j=0;j<n-1;j++){
            if((a[i][j]-a[i][j-1])*(a[i][j]-a[i][j+1])>0){
               sorted=false;
               break;
            }
        }
        if(sorted){
            if(min>a[i][0]){
                min=a[i][0];
            }
            if(min>a[i][n-1]){
                min=a[i][n-1];
            }
        }
    }
    if(min==DBL_MAX){
        min=0.0;
    }
    PutD(min);
}
