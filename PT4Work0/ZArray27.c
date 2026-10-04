// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray27");
    int n;
    GetN(&n);
    int a[100];
    for (int i=0;i<n;i++){
        GetN(&a[i]);
    }
    for (int i=0;i<n-1;i++){
        if (a[i]*a[i+1]>0)
        {
            PutN(i+1);
            return;
        }
    }
    PutN(-1);
}
