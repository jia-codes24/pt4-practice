// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray114");
    int n;
    GetN(&n);
    double a[6];
    GetArrD(a,n);
    for (int i=1;i<n;i++){
        double e=a[i];
        int j=i-1;
        while(j>=0&&a[j]>e){
            a[j+1]=a[j];
            j--;
        }
        a[j+1]=e;
        PutArrD(a,n);
        
    }

}
