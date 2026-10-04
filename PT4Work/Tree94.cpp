#include "pt4.h"
using namespace std;
int count,countc;
int amount(PNode p){
    if(p==NULL) return 0;
    count=0;
    PNode q=p->Left;
    while(q!=NULL){
        q=q->Right;
        count+=1;
    }
    return count;
}
int n;
void amountchild(PNode p){
    if(p==NULL) return;
    if(amount(p)==n){
        countc+=1;
    }
    amountchild(p->Left);
    amountchild(p->Right);
}
void Solve()
{
    Task("Tree94");
    PNode p=GetNode();
    n=GetInt();
    amountchild(p);
    pt<<countc;
}
