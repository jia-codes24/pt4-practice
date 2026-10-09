// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"
#include"float.h"

void Solve()
{
    Task("ZArray40");
    double r;
    GetD(&r);
    int n;
    GetN(&n);
    double a[100];
    for (int i=0;i<n;i++){
        GetD(&a[i]);
    }
    double min=DBL_MAX;
    int index=0;
    for (int i=0;i<n;i++){
        if(abs(a[i]-r)<min){
            min=abs(a[i]-r);
            index=i;
        }
    }
    PutD(a[index]);
}