// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray3");
    int N;
    GetN(&N);
    double a[100];
    double A,D;
    GetD(&A);
    GetD(&D);
    for(int i=0;i<N;i++){
        a[i]=A+i*D;
        PutD(a[i]);
    }
}
