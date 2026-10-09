// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"
void swap(double*a,double*b){
    double temp=*a;
    *a=*b;
    *b=temp;
}
    
void Solve()
{
    Task("ZArray89");
    double a[10];
    int n;
    GetN(&n);
    GetArrD(a,n);
    for (int i=0;i<n-1;i++){
        for (int j=0;j<n-i-1;j++){
            if(a[j]<a[j+1]){
                swap(&a[j],&a[j+1]);
               
            }
        }

    }
    PutArrD(a,n);
}
