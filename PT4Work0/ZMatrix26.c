// In ZMatrix47-ZMatrix79 tasks, do NOT use auxiliary matrices
// and use the PutMatrN or PutMatrD functions to output the resulting matrix.
#include "pt4.h"

void Solve()
{
    Task("ZMatrix26");
    int m,n;
    GetN(&m);
    GetN(&n);
    double a[10][10];
    GetMatrD(a,m,n,10);
    int column_min=0;
    double product_min=1.0;
    for(int i=0;i<m;i++){
        product_min*=a[i][0];
    }
    for(int j=1;j<n;j++){
        double product=1.0;
        for(int i=0;i<m;i++){
            product*=a[i][j];
        }
        if(product<product_min){
            product_min=product;
            column_min=j;
        }
    }
    PutN(column_min);
    PutD(product_min);
}
