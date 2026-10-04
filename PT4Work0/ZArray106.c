// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray106");
    int n;
    GetN(&n);
    double a[15];
    double b[30];
    int m=0;
    GetArrD(a,n);
    for(int i=0;i<n;i++){
        int count=1+(i&1);
        for (int j=0;j<count;j++){
            b[m++]=a[i];
        }
    }
    PutArrD(b,m);
}
