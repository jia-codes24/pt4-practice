// Do NOT use arrays!
#include "pt4.h"

void Solve()
{
    Task("ZSeries9");
    int N;
    GetN(&N);
    int a;
    int count=0;
    for(int i=0;i<N;i++){
        GetN(&a);
        if(a%2!=0){
           PutN(i);
           count+=1;
        }  
    }
    
   PutN(count);
}
