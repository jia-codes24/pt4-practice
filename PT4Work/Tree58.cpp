#include "pt4.h"
using namespace std;
PNode p_prev,p_break;
void inorder(PNode p){
    if (p==NULL||p_break!=NULL) return;
    inorder(p->Left);
    if(p_break!=NULL)return;
    if(p_prev!=NULL&&p_prev->Data>=p->Data){
        p_break=p;
    }
    p_prev=p;
    inorder(p->Right);
}
void Solve()
{
    Task("Tree58");
    PNode p=GetNode();
    p_prev=NULL;
    p_break=NULL;
    inorder(p);
    pt<<p_break;
}
