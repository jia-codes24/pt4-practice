// Do NOT use arrays!
#include "pt4.h"
int invdigits(int k){
    int curr=0;
    while(k>0){
        curr=curr*10+k%10;
        k=k/10;
    }
    k=curr;
}
void Solve()
{
    Task("ZFunc28");
    int k;
    for (int i=0;i<5;i++){
        GetN(&k);
        PutN(invdigits(k));
    }
}
