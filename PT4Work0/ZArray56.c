// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray56");
    int n;
    GetN(&n);
    int a[15];
    for (int i=0;i<n;i++){
        GetN(&a[i]);
    }
    int b[15];
    int k=0;
    for (int i=0;i<n;i+=3){
        b[k++]=a[i];
    }
    PutN(k);
    PutArrN(b,k);

}
