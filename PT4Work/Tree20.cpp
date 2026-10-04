#include "pt4.h"
using namespace std;
int pmin=INT_MAX,count=0;
void countminleaves(PNode p){
    if (p==NULL) return;
    if(p->Data<pmin){
        pmin=p->Data;
        if(p->Left==NULL&&p->Right==NULL){
            count=1;
        }
    }
    else if(p->Data==pmin){
        if(p->Right==NULL&&p->Left==NULL){
           count+=1;
        }
    }
    countminleaves(p->Left);
    countminleaves(p->Right);
}
void Solve()
{
    Task("Tree20");
    PNode p=GetNode();
    countminleaves(p);
    pt<<pmin<<count;
}
