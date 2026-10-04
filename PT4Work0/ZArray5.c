// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray5");
    int N;
    GetN(&N);
    int a[100];
    a[0]=a[1]=1;
    PutN(a[0]);
    PutN(a[1]);
    for(int i=2;i<N;i++){
        a[i]=a[i-1]+a[i-2];
        PutN(a[i]);

    }
}
