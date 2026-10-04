#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Dynamic40");
    PNode p1=GetNode();
    PNode last=NULL;
    while(p1!=NULL){
       PNode next=p1->Next;
       if(p1->Data%2!=0){
            PNode q=new TNode();
            q->Data=p1->Data;
            q->Prev=p1;
            q->Next=next;
            p1->Next=q;
            if(next!=NULL){
               next->Prev=q;
            }
            else last=q;
       }
       else last=p1;
       p1=next;
    }
    pt<<last;
}
