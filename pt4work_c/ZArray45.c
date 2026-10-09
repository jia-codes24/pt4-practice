// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"
#include <math.h>
#include"float.h"
void Solve()
{
    Task("ZArray45");
    int n;
    GetN(&n);
    double a[100];
    for (int i=0;i<n;i++){
        GetD(&a[i]);
    }
    int k=0,l=1;
    double min=fabs(a[1]-a[0]);
    for (int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(fabs(a[i]-a[j])<min){
                min=fabs(a[i]-a[j]);
                k=i;
                l=j;
            }
           
        }
    }
    PutN(k);
    PutN(l);
}