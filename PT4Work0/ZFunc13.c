// Do NOT use arrays!
#include "pt4.h"
int isprime(int n){
    if(n<=1) return 0;
    if(n==2) return 1;
    if(n%2==0) return 0;
    for(int a=3;a*a<=n;a+=2){
        if(n%a==0){
            return 0;
        }
    }
    return 1;
}
void Solve()
{
    Task("ZFunc13");
    int count=0;
    int n;
    for(int i=0;i<10;i++){
        GetN(&n);
        if(isprime(n)){
            count+=1;
        }
    }
    PutN(count);
}
