// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray81");
    int n;
    GetN(&n);
    double a[100];
    GetArrD(a,n);
    int k;
    GetN(&k);
    for(int j=n-1;j>=0;j--){
        int i=j-k;
        if(i>=0){
            a[j]=a[i];
        }
        else{
            a[j]=0.0;
        }
    }
    PutArrD(a,n);
}
