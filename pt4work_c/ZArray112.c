// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    double Swap(double *a,double*b){
        double c=*a;
        *a=*b;
        *b=c;
    }
    Task("ZArray112");
    int n;
    GetN(&n);
    double a[100];
    GetArrD(a,n);
    for (int k=0;k<n;k++){
        for (int i=0;i<n-k;i++){
            if(a[i]>a[i+1]){
                Swap(&a[i],&a[i+1]);
            }
        }
    }
    PutArrD(a,n);
}
