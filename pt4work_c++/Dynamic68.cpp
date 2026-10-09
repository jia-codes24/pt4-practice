#include "pt4.h"
using namespace std;
struct TList {
    PNode first,last,current;
};
void insertlist(TList &L1,TList &L2){
    PNode current=L2.current;
    PNode prev=current->Prev;
    if(prev!=NULL){
        prev->Next=L1.first;
    }
    else
        L2.first=L1.first;
    L1.first->Prev=prev;
    L1.last->Next=current;
    current->Prev=L1.last;
    L2.current=L1.first;
    L1.first=NULL;
    L1.last=NULL;
    L1.current=NULL;
}
void Solve()
{
    Task("Dynamic68");
    TList L1;
    pt>>L1.first>>L1.last>>L1.current;
    TList L2;
    pt>>L2.first>>L2.last>>L2.current;
    insertlist(L1,L2);
    pt<<L2.first<<L2.last<<L2.current;
}
