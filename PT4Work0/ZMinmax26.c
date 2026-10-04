// Do NOT use arrays!
#include "pt4.h"

void Solve()
{
    Task("ZMinmax26");
    int N;
    GetN(&N);
    int x,len=0,max=0;
    for(int i=0;i<N;i++){
        GetN(&x);
        if(x%2==0){
            len++;
            if(len>max){ max=len;}
        }
    } 
    PutN(max);  
}
