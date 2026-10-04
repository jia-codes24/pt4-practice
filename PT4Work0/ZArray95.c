// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray95");
    int n;
    GetN(&n);
    int a[100];
        for (int i=0;i<n;i++){
        GetN(&a[i]);
    }
    int k=1;
    for (int i=1;i<n;i++){
        if(a[i]!=a[i-1]){
            a[k++]=a[i];
        }
    }
    PutArrN(a,k);
}
