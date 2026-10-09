// Do NOT use arrays!
#include "pt4.h"

void Solve()
{
    Task("ZSeries22");
    int N;
    GetN(&N);
    double prev,cur;
    GetD(&prev);
    for(int i=2;i<=N;i++){
        GetD(&cur);
        if(prev<=cur){
           PutN(i-1);
           return;
        }
        prev=cur;
    }
    PutN(-1);
}
