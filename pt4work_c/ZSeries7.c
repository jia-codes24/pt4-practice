// Do NOT use arrays!
#include "pt4.h"
#include"math.h"

void Solve()
{
    Task("ZSeries7");
    int N;
    GetN(&N);
    int sum=0;
    for(int i=0;i<N;i++){
        double x;
        GetD(&x);
        int r=(int)round(x);
        PutN(r);
        sum+=r;
    }
    PutN(sum);
}
