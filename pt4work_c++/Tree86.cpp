#include "pt4.h"
using namespace std;
PNode add(PNode p){
    if (p==NULL){
        return NULL;
    }
    PNode p1=new TNode();
    p1->Data=p->Data;
    p1->Right=NULL;
    if(p->Left!=NULL){
        p1->Left=add(p->Left);
        p1->Left->Right=add(p->Right);
        if(p->Right!=NULL){
            p1->Left->Right->Right=NULL;
        }
    }
    else{
       p1->Left=add(p->Right);
       if(p->Right!=NULL){
        p1->Left->Right=NULL;
       }
    }
    return p1;
}
void Solve()
{
    Task("Tree86");
    pt<<add(GetNode());
}
