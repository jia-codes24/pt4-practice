// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray72");
    int N;
    GetN(&N);
    double a[100];
    for (int i=0;i<N;i++){
        GetD(&a[i]);
    }
    int k,l;
    GetN(&k);
    GetN(&l);
    while(k<l){
        double prev=a[k];
        a[k]=a[l];
        a[l]=prev;
        k++;
        l--;
    }
    PutArrD(a,N);
}
