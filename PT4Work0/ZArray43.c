// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray43");
    int N;
    GetN(&N);
    int a[100];
    int count=1;
    for (int i=0;i<N;i++){
        GetN(&a[i]);
    }

    for (int i=1;i<N;i++){
        if(a[i]!=a[i-1]){
            count+=1;
        }
    }
    PutN(count);

}
