// In ZMatrix47-ZMatrix79 tasks, do NOT use auxiliary matrices
// and use the PutMatrN or PutMatrD functions to output the resulting matrix.
#include "pt4.h"

void Solve()
{
    Task("ZMatrix27");
    int m,n;
    GetN(&m);
    GetN(&n);
    double a[10][10];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            GetD(&a[i][j]);
        }
    }
    double min_row;
    double max_min;
    for(int i=0;i<m;i++){
        min_row=a[i][0];
        for(int j=1;j<n;j++){
            if(a[i][j]<min_row)
            min_row=a[i][j];
        }
        if(min_row>max_min){
            max_min=min_row;
        }
    }
    PutD(max_min);
}
