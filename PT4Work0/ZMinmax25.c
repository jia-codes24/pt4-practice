// Do NOT use arrays!
#include "pt4.h"

void Solve()
{
    Task("ZMinmax25");
    int N;
    GetN(&N);
    double a,b;
    GetD(&a);
    GetD(&b);
    double product=a*b;
    int index=1;
    for(int i=2;i<N;i++){
        a=b;
        GetD(&b);
        if(a*b<product){
            product=a*b;
            index=i;
        }
    }
    PutN(index-1);
    PutN(index);
}
