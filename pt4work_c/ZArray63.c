// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"
#include<float.h>
void Solve()
{
    Task("ZArray63");
    double a[6],b[6],c[10];
    GetArrD(a,5);
    GetArrD(b,5);
    a[5]=DBL_MAX;
    b[5]=DBL_MAX;
    int ka=0,kb=0;
    for(int i=0;i<10;i++){
        if(a[ka]<=b[kb]){
            c[i]=a[ka];
            ka++;
        }
        else{
            c[i]=b[kb];
            kb++;
        }
    }
    PutArrD(c,10);
}
