#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Dynamic38");
    PNode first=GetNode();
    PNode p=first;
    int k=1;
    PNode last=NULL;
    while(p!=NULL){
        PNode next=p->Next;
        if(k%2==1){
            PNode q=new TNode();
            q->Data=p->Data;
            q->Next=next;
            q->Prev=p;
            p->Next=q;
            if(next!=NULL){
            next->Prev=q;
            }
            last=q;
        }
        else last=p;
        p=next;
        k+=1;
    }
    pt<<last;
}
