#include "pt4.h"
using namespace std;
int pmax,count;
void countmax(PNode p){
    if (p==NULL) return;
    if(p->Data>pmax){
        pmax=p->Data;
        count=1;
    }
    else if(p->Data==pmax){
        count+=1;
    }
    countmax(p->Left);
    countmax(p->Right);
}
void Solve()
{
    Task("Tree19");
    PNode p=GetNode();
    count=0;
    pmax=p->Data;
    countmax(p);
    pt<<pmax<<count;
}
