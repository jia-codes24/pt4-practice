// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray41");
    int n;
    GetN(&n);
    double a[100];
  

    for (int i=0;i<n;i++){
        GetD(&a[i]);
    }
    int index=0;  
    double sum=a[0]+a[1];
    for (int i=1;i<n-1;i++){
        if(a[i]+a[i+1]>sum){
            sum=a[i]+a[i+1];
            index=i;
        }
    }
    PutD(a[index]);
    PutD(a[index+1]);
}
