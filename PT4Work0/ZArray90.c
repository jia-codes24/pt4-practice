// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray90");
    int n;
    GetN(&n);
    double a[100];
    for(int i=0;i<n;i++){
        GetD(&a[i]);
    }
    int k;
    GetN(&k);
    for (int i=k;i<n;i++){
        a[i]=a[i+1];
    }
    PutArrD(a,n-1);
}
 