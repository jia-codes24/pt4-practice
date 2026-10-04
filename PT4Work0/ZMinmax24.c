// Do NOT use arrays!
#include "pt4.h"

void Solve()
{
    Task("ZMinmax24");
    int N;
    GetN(&N);
    double a,b;
    GetD(&a);
    GetD(&b);
    double sum=a+b;
    for(int i=2;i<N;i++){
        a=b;
        GetD(&b);
        if(a+b>sum){
            sum=a+b;
        }
    }
    PutD(sum);
}
