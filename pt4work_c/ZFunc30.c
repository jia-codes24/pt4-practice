// Do NOT use arrays!
#include "pt4.h"
void addleftdigit(int d,int *k){
    int a=*k;
    int b=1;
    while(a>0){
        b=b*10;
        a=a/10;
    }
    *k=d*b+*k;
}

void Solve()
{
    Task("ZFunc30");
    int k;
    GetN(&k);
    int d1;
    GetN(&d1);
    int d2;
    GetN(&d2);
    addleftdigit(d1,&k);
    PutN(k);
    
    addleftdigit(d2,&k);
    PutN(k);
}
