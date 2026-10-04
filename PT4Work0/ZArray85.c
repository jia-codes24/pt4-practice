// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"
//4
void resverse(void *a,int n,int size){
    for (int i=0;i<n/2;i++){
        swap(b+i*size,b+(n-i-1)*size,size)
    }
}

void Solve()
{
    Task("ZArray85");
    int n,k;
    GetN(&n);
    double a[10];
    GetArrD(a,n);
    GetN(&k);
    
    for (int j=0;j<k;j++){
        double b=a[n-1];
        for (int i=n-2;i>=0;i--){
        a[i]=a[i-1];
        }
    a[0]=b;
    }
    
    同 python:
    double b[10];
    for (int i=0;i<k;i++){
        b[i]=a[n-k+i];
    }
    for (int i=n-k-1;i>=0;i--){
        a[i+k]=a[i];
    }
    for (int i=0;i<k;i++){
        a[i]=b[i];
    }
    
//4
int size_d=sizeof(double);
reverse(a,n,size_d);
reverse(a,k,size_d);
reverse(a+k,n-k,size_d);
    PutArrD(a,n);
}
