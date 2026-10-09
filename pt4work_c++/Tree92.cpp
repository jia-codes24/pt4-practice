#include "pt4.h"
using namespace std;
void inorder(PNode p){
    if(p==NULL) return;
    PNode child=p->Left;
    if(child!=NULL){
        inorder(child);
        child=child->Right;
    }
    pt<<p->Data;
    while(child!=NULL){
        inorder(child);
        child=child->Right;
    }
}
void Solve()
{
    Task("Tree92");
    PNode p=GetNode();
    inorder(p);
}
