// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray54");
    int N;
    GetN(&N);
    int a[100];
    for (int i=0;i<N;i++){
        GetN(&a[i]);
    }
    int k=0;
    int b[100];
    for (int i=0;i<N;i++){
        if(a[i]%2==0){
           b[k++]=a[i];
        }
    }
    PutN(k);
    PutArrN(b,k);
}
