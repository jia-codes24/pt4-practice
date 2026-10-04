#include "pt4.h"
using namespace std;
struct TList {
    PNode first,last,current;
};
void splitlist(TList &L1,TList &L2){
    PNode p=L1.current;
    PNode prev=p->Prev;
    L2.first=p;
    L2.last=L1.last;
    L2.current=p;
    if(prev!=NULL){
        prev->Next=NULL;
        L1.last=prev;
        L1.current=L1.first;
    }
    else{
        L1.first=NULL;
        L1.last=NULL;
        L1.current=NULL;
    }
    p->Prev=NULL;
}
void Solve()
{
    Task("Dynamic66");
    TList L1;
    pt>>L1.first>>L1.last>>L1.current;
    TList L2;
    L2.first=L2.last=L2.current=NULL;
    splitlist(L1,L2);
    pt<<L1.first<<L1.last<<L1.current;
    pt<<L2.first<<L2.last<<L2.current;
}
