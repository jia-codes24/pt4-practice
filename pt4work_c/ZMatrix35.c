// In ZMatrix47-ZMatrix79 tasks, do NOT use auxiliary matrices
// and use the PutMatrN or PutMatrD functions to output the resulting matrix.
#include "pt4.h"

void Solve()
{
    Task("ZMatrix35");
    int m,n;
    GetN(&m);
    GetN(&n);
    int a[10][10];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            GetN(&a[i][j]);
        }
    }
    int index=-1;
    for(int j=0;j<n;j++){
        int count=0;
        for(int i=0;i<m;i++){
            if(a[i][j]%2!=0){
                count+=1;
            }
        }
        if(count==m){
            index=j;
            break;
        }  
    }
    PutN(index);
}
