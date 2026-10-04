#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Dynamic37");
    PNode p=GetNode();
    PNode first=p;
    int k=0;
    while(p!=NULL){
        k+=1;
        PNode next=p->Next;
        PNode prev=p->Prev;
        if(k%2==1){
            PNode q=new TNode();
            q->Data=p->Data;
            q->Next=p;
            q->Prev=prev;
            p->Prev=q;
            if(prev!=NULL){
                prev->Next=q;
            }
            else first=q;
        }
        p=next;
    }
    pt<<first;
}
