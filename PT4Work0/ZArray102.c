// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray102");
    int n;
    GetN(&n);
    double a[100];
    GetArrD(a,n);
    int k;
    GetN(&k);
    for (int i=n;i>k+1;i--){
        a[i]=a[i-1];
    }
    a[k+1]=0;
    PutArrD(a,n+1);
}
