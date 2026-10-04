// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray73");
    int n;
    GetN(&n);
    double a[100];
    GetArrD(a,n);
    int k,l;
    GetN(&k);
    GetN(&l);
    while(k+1<l-1){
        double temp=a[k+1];
        a[k+1]=a[l-1];
        a[l-1]=temp;
        k++;
        l--;
    }
    PutArrD(a,n);
}
