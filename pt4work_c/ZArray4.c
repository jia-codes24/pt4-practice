// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray4");
    int N;
    GetN(&N);
    double a[100];
    double A,R;
    GetD(&A);
    GetD(&R);
    a[0]=A;
    PutD(a[0]);
    for (int i=1;i<N;i++){
        a[i]=a[i-1]*R;
        PutD(a[i]);
        
    }
    }
