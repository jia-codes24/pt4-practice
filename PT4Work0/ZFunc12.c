// Do NOT use arrays!
#include "pt4.h"
int ispowern(int k,int n){
    if(n<=0) return 0;
    while (k%n==0){
        k=k/n;
    }return k==1;
}
void Solve()
{
    Task("ZFunc12");
    int count=0;
    int k;
    int n;
    GetN(&n);
    for(int i=0;i<10;i++){
        GetN(&k);
        if(ispowern(k,n)){
            count+=1;
        }
    }
    PutN(count);
}
