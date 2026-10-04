// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray105");
    int n;
    GetN(&n);
    double a[100];
    GetArrD(a,n);
    int k,m;
    GetN(&k);
    GetN(&m);
    for (int i=n+m;i>k+m;i--){
        a[i]=a[i-m];
    }
    for(int i=k+1;i<=k+m;i++){
        a[i]=0;
    }
    
    PutArrD(a,n+m);

}
