// Do NOT use arrays!
#include "pt4.h"

void Solve()
{
    Task("ZSeries24");
    int N;
    GetN(&N);
    int x;int zero=0;
    int sum_curr=0;int sum_end=0;
    for(int i=0;i<N;i++){
        GetN(&x);
        if(x==0){
            if(zero){
               sum_end=sum_curr;  
            }
            zero=1;
            sum_curr=0;
        }
        else if(zero){
            sum_curr+=x;
        }
    }
    PutN(sum_end);
}
