#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Dynamic39");
    PNode p1=GetNode();
    PNode first=p1;
    while(p1!=NULL){
        PNode prev=p1->Prev;
        PNode next=p1->Next;
        if(p1->Data%2!=0){
            PNode q=new TNode;
            q->Data=p1->Data;
            q->Prev=prev;
            q->Next=p1;
            p1->Prev=q;
            if(prev!=NULL){
                prev->Next=q;
            }
            else first=q;
        }
        p1=next;
    }
    pt<<first;
}
