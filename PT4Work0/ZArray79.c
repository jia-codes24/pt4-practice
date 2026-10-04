// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray79");
    int N;
    GetN(&N);
    double a[100];
    for (int i=0;i<N;i++){
        GetD(&a[i]);
    }
    for (int i=N-2;i>=0;i--){
         a[i]=a[i-1];
    }
    a[0]=0.0;
    PutArrD(a,N);
}
