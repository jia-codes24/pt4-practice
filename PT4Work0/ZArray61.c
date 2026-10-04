// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"

void Solve()
{
    Task("ZArray61");
    int n;
    GetN(&n);
    double a[100],b[100];
    GetArrD(a,n);
    for (int i=0;i<n;i++){
        int s=0;
        int k=0;
        for (int j=i;j<n;j++){
             s+=a[j];
             k+=1;
        }
        a[i]=s/k;
        //for (int i=0;i<=n;i++){
            s+=a[n-i];
            b[n-i]=s/i;
        //  arr1=[1,2,3,4,5]
            arr2=[1,2,3,4,5]
            数组相等c语言用memcmp/==仅比较地址
            python用==和is

    }
    PutArrD(a,n);
}
