// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray6");
    int N,A,B;
    int sum=0;
    GetN(&N);
    GetN(&A);
    GetN(&B);

    int a[100];
    a[0]=A;
    a[1]=B;
    sum=a[0]+a[1];

    for (int i=2;i<N;i++){
        a[i]=sum;
        sum+=a[i];
        
    }
    for (int i=0;i<N;i++){
        PutN(a[i]);
    }
    
}
