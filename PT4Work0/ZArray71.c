// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray71");
    int n;
    GetN(&n);
    double a[10];
    GetArrD(a,n);
    for (int i=0;i<n/2;i++){
        double x=a[i];
        a[i]=a[n-i-1];
        a[n-i-1]=x;

    }
    PutArrD(a,n);
}
