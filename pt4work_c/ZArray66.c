// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray66");
    int n;
    GetN(&n);
    int a[100];
    int first_even=0;
    for (int i=0;i<n;i++){
        GetN(&a[i]);
    }
    for (int i=0;i<n;i++){
        if(a[i]%2==0){
            first_even=a[i];
            break;
        }
    }
    for(int i=0;i<n;i++){
        if(a[i]%2==0){
            a[i]=a[i]+first_even;
        }
        
    }
    PutArrN(a,n);

}