// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray94");
    int n;
    GetN(&n);
    int a[100];
    for (int i=0;i<n;i++){
        GetN(&a[i]);
    }
    int k=n/2;
    for (int i=0;i<k;i++){
        a[i]=a[2*i+1];
    }
    PutArrN(a,k);
}
