// Do NOT use arrays!
#include "pt4.h"

void Solve()
{
    Task("ZSeries5");
    int N;
    GetN(&N);
    int sum=0;
    for (int i=0;i<N;i++){
        double a;
        GetD(&a);
        int ip=(int)a;//python int(a)
        PutD(ip);
        sum+=ip;
        
    }
    PutD(sum);
}
