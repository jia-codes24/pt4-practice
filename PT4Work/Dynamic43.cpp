#include "pt4.h"
using namespace std;

void Solve()
{
    Task("Dynamic43");
    PNode first=GetNode();
    PNode p=first;
    int k=1;
    while(p!=NULL){
        PNode next=p->Next;
        if(p->Data%2==1){
            PNode prev=p->Prev;
            if(prev!=NULL){
               prev->Next=next;
            }
            else first=next;
            if(next!=NULL){
                next->Prev=prev;
            }
            delete p;
        }
        p=next;
        k++;
    }
    pt<<first;
}
