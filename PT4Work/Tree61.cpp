#include "pt4.h"
using namespace std;
PNode add(PNode p,int k){
    if (p==NULL){
        p=new TNode;
        p->Data=k;
        p->Right=NULL;
        p->Left=NULL;
        return p;
    }
    if(p->Data>k){
        p->Left=add(p->Left,k);
    }
    else{
        p->Right=add(p->Right,k);
    }
    return p;
}
void Solve()
{
    Task("Tree61");
    PNode p;
    int k;
    pt>>p>>k;
    pt<<add(p,k);
}
