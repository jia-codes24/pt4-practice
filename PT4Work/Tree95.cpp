#include "pt4.h"
using namespace std;
int maxcount;
PNode ans;
int childamount(PNode p){
    int count=0;
    PNode q=p->Left;
    while(q!=NULL){
        count+=1;
        q=q->Right;
    }
    return count;
}
void inoder(PNode p){
    if(p==NULL) return;
    if(p->Left!=NULL){
        inoder(p->Left);
    }
    int count=childamount(p);
    if(count>maxcount){
       maxcount=count;
       ans=p;
    }
    if(p->Left!=NULL){
        PNode q=p->Left->Right;
        while(q!=NULL){
            inoder(q);
            q=q->Right;
        }
    }
}
void Solve()
{
    Task("Tree95");
    PNode p=GetNode();
    maxcount=-1;
    ans=NULL;
    inoder(p);
    pt<<ans;
}
