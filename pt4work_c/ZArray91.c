// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray91");
    int n,k,l;
    GetN(&n);
    double a[10];
    GetArrD(a,n);
    GetN(&k);
    GetN(&l);
    int m=l-k-1;          
    for (int i=l+1;i<n;i++){
         a[i-m]=a[i];
    }
    n-=m;
    PutN(n);
    PutArrD(a,n);

}
