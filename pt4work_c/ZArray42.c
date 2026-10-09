// In ZArray65-ZArray115 tasks, do NOT use auxiliary arrays
// and use the PutArrN or PutArrD functions to output the resulting array.
#include "pt4.h"
#include"math.h"
void Solve()
{
    Task("ZArray42");
    double a[100];
    double R;
    GetD(&R);
    int N;
    GetN(&N);
    for (int i=0;i<N;i++){
        GetD(&a[i]);
    }
    int index=0;
    double min= fabs(a[0]+a[1]-R);
    for (int i=1;i<N-1;i++){
        if((fabs(a[i]+a[i+1]-R)<min)){
            min=fabs(a[i]+a[i+1]-R);
            index=i;
        }
    }
    PutD(a[index]);   
    PutD(a[index+1]);

}
