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
void out(PNode node){
    if(node==NULL){
        return;
    }
    out(node->Left);
    pt<<node->Data;
    out(node->Right);
}
void Solve()
{
    Task("Tree65");
    int n=GetInt();
    PNode p1=NULL;
    for(int i=0;i<n;i++){
        add(p1,GetInt());
    }
    pt<<p1;
    out(p1);
}
