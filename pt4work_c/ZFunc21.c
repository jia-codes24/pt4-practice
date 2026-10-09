// Do NOT use arrays!
#include "pt4.h"
int fib(int n){
    if(n==1||n==2) return 1;
    int prev=1,curr=1,next;
    for(int i=3;i<=n;i++){
        next=prev+curr;
        prev=curr;
        curr=next;
    }
    return next;
}

void Solve()
{
    Task("ZFunc21");
    for(int i=0;i<5;i++){
        int n;
        GetN(&n);
        PutN(fib(n));
    }
}
