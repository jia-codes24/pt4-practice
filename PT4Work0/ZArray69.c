// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray69");
    int N;
    GetN(&N);
    double a[100];
    for (int i=0;i<N;i++){
        GetD(&a[i]);
    }
    for (int i=0;i<N;i+=2){
        double prev=a[i];
        a[i]=a[i+1];
        a[i+1]=prev;
    }
    PutArrD(a,N);
}
