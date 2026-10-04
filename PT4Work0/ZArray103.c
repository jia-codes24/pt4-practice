// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"
#include"float.h"
void Solve()
{
    Task("ZArray103");
    int n;
    GetN(&n);
    double a[100];
    GetArrD(a,n);
    double min=DBL_MAX;
    double max=DBL_MIN;
    int index_min=0;
    int index_max=0;
    for (int i=0;i<n;i++){
        if(a[i]>max){
            max=a[i];
            index_max=i;
        }
        if(a[i]<min){
            min=a[i];
            index_min=i;
        }
    }
    for(int i=n;i>index_min;i--){
        a[i]=a[i-1];
    }
    n++;
    a[index_min]=0.0;
    if(index_max>index_min){
        index_max+=1;
    }
    for (int i=n;i>index_max+1;i--){
        a[i]=a[i-1];
    }
    n++;
    a[index_max+1]=0.0;
    PutArrD(a,n);
}
