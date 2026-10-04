// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray82");
    int n;
    GetN(&n);
    double a[100];
    GetArrD(a,n);
    int k;
    GetN(&k);
    for(int i=0;i<n-k;i++){
        a[i]=a[i+k];
    }
    for(int i=n-k;i<n;i++){
        a[i]=0.0;
    }
    PutArrD(a,n);
}
