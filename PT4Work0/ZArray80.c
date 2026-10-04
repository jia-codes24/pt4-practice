// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray80");
    int n;
    GetN(&n);
    double a[100];
    for (int i=0;i<n;i++){
        GetD(&a[i]);
    }
    for (int i=0;i<n-1;i++){
        a[i]=a[i+1];
    } 
    a[n-1]=0.0;
    PutArrD(a,n);
}
