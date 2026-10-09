// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"
#include"float.h"
#include"math.h"
void Solve()
{
    Task("ZArray46");
    double r;
    GetD(&r);
    int n;
    GetN(&n);
    double a[100];
    GetArrD(a,n);
    double b1,b2,min=DBL_MAX;
    for (int i=0;i<n;i++){
        for(int j=i+1;j<n-1;j++){
            double dis=fabs(a[i]=a[j]-r);
            if(dis<min){
                min=dis;
                b1=a[i];
                b2=a[j];
            }
        }
    }
    PutD(b1);
    PutD(b2);
}
