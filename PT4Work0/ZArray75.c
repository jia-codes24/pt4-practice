// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"
#include"float.h"
void Solve()
{
    Task("ZArray75");
    int N;
    GetN(&N);
    double a[100];
    for (int i=0;i<N;i++){
        GetD(&a[i]);
    }
    double max=-DBL_MAX;
    double min=DBL_MAX;
    int index_max=0;
    int index_min=0;
    for (int i=0;i<N;i++){
        if(a[i]>max){
            max=a[i];
            index_max=i;
        }
        if(a[i]<min){
            min=a[i];
            index_min=i;
        }  
    }
    int l=(index_min<index_max)?index_min:index_max;
    int r=(index_min<index_max)?index_max:index_min;
  while(l<r){
            double prev=a[l];
            a[l]=a[r];
            a[r]=prev;
            l++;
            r--;
    }
    PutArrD(a,N);
}
