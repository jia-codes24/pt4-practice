#include "pt4.h"
using namespace std;
struct TList {
    PNode first,last,current;
};
void movecurrent(TList &L1,TList &L2){
    PNode p=L1.current;
    PNode prev=p->Prev;
    PNode next=p->Next;
    if(prev!=NULL) prev->Next=next;
    else L1.first=next;

    if(next!=NULL) next->Prev=prev;
    else L1.last=prev;

    if (next != NULL) L1.current= next;
    else L1.current = L1.last;

    if (L2.first == NULL)
    {
        p->Prev = NULL;
        p->Next = NULL;
        L2.first = p;
        L2.last = p;
        L2.current = p;
    }
    else
    {
        PNode current=L2.current;
        PNode pright=current->Next;
        p->Prev=current;
        p->Next=pright;
        current->Next=p;
        if (pright!= NULL)pright->Prev=p;
        else L2.last=p;
        L2.current=p;
    }
}
void Solve()
{
    Task("Dynamic69");
    TList L1;
    pt>>L1.first>>L1.last>>L1.current;
    TList L2;
    pt>>L2.first>>L2.last>>L2.current;
    movecurrent(L1,L2);
    pt<<L1.first<<L1.last<<L1.current;
    pt<<L2.first<<L2.last<<L2.current;
}