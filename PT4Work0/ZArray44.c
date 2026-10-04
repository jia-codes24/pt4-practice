// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray44");
    int N;
    GetN(&N);
    int a[100];
    for (int i=0;i<N;i++){
        GetN(&a[i]);
    }
    for (int i=0;i<N-1;i++){
        for (int j=i+1;j<N;j++){
            if(a[i]==a[j]){
                PutN(i);
                PutN(j);
            return;
            }
        }
    }

   
}
