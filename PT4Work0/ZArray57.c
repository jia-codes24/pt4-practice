// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray57");
    int N;
    GetN(&N);
    int a[100];
    for (int i=0;i<N;i++){
        GetN(&a[i]);
    }
    int b[100];
    int k=0;
    for(int i=0;i<N;i+=2){
            b[k++]=a[i];
    }
    int c[100];
    int l=0;
    for(int i=1;i<N;i+=2){
            c[l++]=a[i];
    }
    
    PutArrN(c,l);
    PutArrN(b,k);
    
}
