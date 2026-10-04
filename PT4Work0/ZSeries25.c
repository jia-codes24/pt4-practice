// Do NOT use arrays!
#include "pt4.h"

void Solve()
{
    Task("ZSeries25");
    int N;
    GetN(&N);
    int sum,result=0;
    int prev_zero=-1;int last_zero=-1;
    for (int i=0;i<N;i++){
        int x;
        GetN(&x);
        if(x==0){
            prev_zero=last_zero;
            last_zero=i;
            if(prev_zero!=-1){
               result+=sum;
            }
            sum=0;
        }
        else {
            if(last_zero!=-1){
               sum+=x;
            }
        }
    }
    PutN(result);
}