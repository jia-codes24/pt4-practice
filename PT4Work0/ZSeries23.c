// Do NOT use arrays!
#include "pt4.h"

void Solve()
{
    Task("ZSeries23");
    int N;
    GetN(&N);
    double prev,cur,next;
    GetD(&prev);
    GetD(&cur);
    for(int i=3;i<=N;i++){
        GetD(&next);
        if(!((cur>prev&&cur>next)||(cur<prev&&cur<next))){
           PutN(i-2);
        return;
        }
    prev=cur;
    cur=next;
    }  
    PutN(-1);
}
