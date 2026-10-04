// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray26");
    int N;
    GetN(&N);
    int a[100];
    for (int i=0;i<N;i++){
        GetN(&a[i]);
    }
    for (int i=0;i<N-1;i++){
        if(abs(a[i]%2)==abs(a[i+1]%2)){
            PutN(i+1);
            return;
        }
    }
    PutN(-1);
    
}
