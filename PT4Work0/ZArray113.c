// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray113");
    int n;
    GetN(&n);
    double a[100];
    GetArrD(a,n);
    for(int pass=0;pass<n-1;pass++){
        int index_max=0;
        int last=n-1-pass;
        for(int i=1;i<=last;i++){
            if(a[i]>a[index_max]){
                index_max=i;
            }  
        }
        double t=a[index_max];
        a[index_max]=a[last];
        a[last]=t;
        PutArrD(a,n);
    }
     
        

    
}
