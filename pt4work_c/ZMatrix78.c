// In ZMatrix47-ZMatrix79 tasks, do NOT use auxiliary matrices
// and use the PutMatrN or PutMatrD functions to output the resulting matrix.
#include "pt4.h"
void swap(void *a,void*b,int size){
    char *pa=a,*pb=b;
    for(int i=0;i<size;i++){
       char x=pa[i];
       pa[i]=pb[i];
       pb[i]=x;
    }
    double MinD(double *a,int n)
void Solve()
{
    Task("ZMatrix78"); 
    int m,n;
    GetN(&m);
    GetN(&n);
    double a[10][10];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            GetD(&a[i][j]);
        }
    }
    //version1
    for(int k=0;k<m-1;k++){
        for(int i=0;i<m-1;i++){
            if(MinD(a[i],n)<MinD(a[i+1],n)){
                for(int j=0;j<n;j++){
                    swap(&a[i][j],&a[i][j+1],sizeof(double));
                }
            }
        }
    }
    //version2
    double **a;
    a=

}
