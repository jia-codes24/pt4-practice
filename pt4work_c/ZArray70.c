// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray70");
    int N;
    GetN(&N);
    double a[100];
    int h=N/2;
    for (int i=0;i<N;i++){
        GetD(&a[i]);
    }
    for(int i=0;i<h;i++){
        double prev=a[i];
        a[i]=a[i+h];
        a[i+h]=prev;
    }
    PutArrD(a,N);
}
