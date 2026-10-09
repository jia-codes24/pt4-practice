// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"
void Solve()
{
    Task("ZArray87");
    double a[10];
    int n;
    GetN(&n);
    GetArrD(a,n);
    for(int j=0;j<n-1;j++){
        if(a[j]>a[j+1]){
            double temp=a[j];
            a[j]=a[j+1];
            a[j+1]=temp;
        }
        else{
            break;
        }
    }
    PutArrD(a,n);
}
