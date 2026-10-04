// In ZMatrix47-ZMatrix79 tasks, do NOT use auxiliary matrices
// and use the PutMatrN or PutMatrD functions to output the resulting matrix.
#include "pt4.h"

void Solve()
{
    Task("ZMatrix32");
    int m,n;
    GetN(&m);
    GetN(&n);
    int a[10][10];
    GetMatrN(a,m,n,10);
    int index=-1;
    for(int i=0;i<m;i++){
        int count_p=0;
        int count_n=0;
        for(int j=0;j<n;j++){
            if(a[i][j]>0){
                count_p+=1;
            }
            else if(a[i][j]<0){
                count_n+=1;
            }
        }
        if(count_p==count_n){
            index=i;
            break;
        }
    }
    PutN(index);
}
