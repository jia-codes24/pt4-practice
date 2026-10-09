// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray67");
    int N;
    GetN(&N);
    int a[100];
    for (int i=0;i<N;i++){
        GetN(&a[i]);
    }
    int last_odd=0;
    int count=0;
    for (int i=0;i<N;i++){
        if(a[i]%2!=0){
           last_odd=a[i];
           count+=1;
        }
    }

    if(count>=1){
        for(int i=0;i<N;i++){
            if(a[i]%2!=0){
                a[i]=a[i]+last_odd;
            }
        }
    }
    
    PutArrN(a,N);
}
